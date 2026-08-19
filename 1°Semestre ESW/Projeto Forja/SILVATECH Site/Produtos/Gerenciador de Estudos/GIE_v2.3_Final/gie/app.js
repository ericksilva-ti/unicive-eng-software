/* ============================================================
   GIE v2.3 — Gerenciador Inteligente de Estudos
   Vanilla SPA | Estado Centralizado | localStorage
   Novas Features: Perfil de Usuário, Saudação Personalizada
   Removido: Fotos e Upload de Arquivos
   ============================================================ */

'use strict';

// ============================================================
// 1. ESTADO CENTRALIZADO — VERSÃO 2.3
// ============================================================

const STORAGE_KEY = 'gie_estado_v2';
const MAX_STORAGE_SIZE = 4 * 1024 * 1024; // 4MB

function estadoInicial() {
  return {
    usuario: {
      nome: null
    },
    disciplinas: [],
    sessoes: [],
    pomodoros: [],
    configuracoes: {
      tema: 'dark',
      ultimaAtividade: new Date().toISOString()
    }
  };
}

let estado = estadoInicial();

// ---- Persistência com Normalização ----

function normalizarEstado() {
  const agora = new Date();
  const limiteAntigo = new Date(agora.getTime() - 90 * 24 * 60 * 60 * 1000);
  estado.sessoes = estado.sessoes.filter(s => new Date(s.timestamp) > limiteAntigo);
  estado.disciplinas.sort((a, b) => a.nome.localeCompare(b.nome));
  const discIds = new Set(estado.disciplinas.map(d => d.id));
  estado.sessoes = estado.sessoes.filter(s => discIds.has(s.disciplinaId));
  estado.configuracoes.ultimaAtividade = new Date().toISOString();
}

function salvarEstado() {
  try {
    normalizarEstado();
    const json = JSON.stringify(estado);
    localStorage.setItem(STORAGE_KEY, json);
  } catch (e) {
    console.error('[GIE] Erro ao salvar estado:', e);
    mostrarToast('Erro ao salvar dados.', 'error');
  }
}

function carregarEstado() {
  try {
    const raw = localStorage.getItem(STORAGE_KEY);
    if (!raw) return;
    const parsed = JSON.parse(raw);
    
    if (!parsed.usuario) parsed.usuario = { nome: null };
    if (!Array.isArray(parsed.disciplinas)) parsed.disciplinas = [];
    if (!Array.isArray(parsed.sessoes)) parsed.sessoes = [];
    if (!Array.isArray(parsed.pomodoros)) parsed.pomodoros = [];
    if (!parsed.configuracoes || typeof parsed.configuracoes !== 'object') {
      parsed.configuracoes = { tema: 'dark', ultimaAtividade: new Date().toISOString() };
    }
    
    parsed.disciplinas = parsed.disciplinas.map(d => ({
      ...d,
      metas: Array.isArray(d.metas) ? d.metas : [],
      tempoEstudado: typeof d.tempoEstudado === 'number' ? d.tempoEstudado : 0,
      metaHoras: typeof d.metaHoras === 'number' ? d.metaHoras : 0
    }));
    
    estado = parsed;
  } catch (e) {
    console.warn('[GIE] Estado corrompido. Restaurando padrão.', e);
    estado = estadoInicial();
    salvarEstado();
  }
}

function gerarId() {
  return Date.now().toString(36) + Math.random().toString(36).slice(2, 6);
}

// ============================================================
// 2. PERFIL DE USUÁRIO
// ============================================================

function verificarPerfil() {
  if (!estado.usuario.nome) {
    document.getElementById('modal-perfil').classList.add('open');
  } else {
    atualizarSaudacao();
  }
}

function salvarPerfil() {
  const nome = document.getElementById('input-nome-usuario').value.trim();
  if (!nome) {
    mostrarToast('Por favor, digite seu nome.', 'error');
    return;
  }
  estado.usuario.nome = nome;
  salvarEstado();
  document.getElementById('modal-perfil').classList.remove('open');
  atualizarSaudacao();
  mostrarToast(`Bem-vindo, ${nome}!`, 'success');
}

function atualizarSaudacao() {
  const greetingEl = document.getElementById('user-greeting');
  if (estado.usuario.nome) {
    greetingEl.textContent = `Olá, ${estado.usuario.nome}`;
    greetingEl.title = estado.usuario.nome;
  } else {
    greetingEl.textContent = 'GIE';
  }
}

// ============================================================
// 3. SISTEMA DE BACKUP
// ============================================================

function exportarDados() {
  mostrarConfirm('Deseja exportar todos os seus dados de estudo para um arquivo de backup?', () => {
    try {
      const dataStr = JSON.stringify(estado, null, 2);
      const dataBlob = new Blob([dataStr], { type: 'application/json' });
      const url = URL.createObjectURL(dataBlob);
      const link = document.createElement('a');
      link.href = url;
      link.download = `gie_backup_${new Date().toISOString().slice(0, 10)}.json`;
      link.click();
      URL.revokeObjectURL(url);
      mostrarToast('Backup exportado com sucesso!', 'success');
    } catch (e) {
      mostrarToast('Erro ao exportar dados.', 'error');
      console.error(e);
    }
  });
}

function confirmarImportacao() {
  mostrarConfirm('A importação de dados substituirá todas as suas informações atuais. Deseja selecionar um arquivo de backup?', () => {
    document.getElementById('input-import-json').click();
  });
}

function importarDados() {
  const fileInput = document.getElementById('input-import-json');
  if (!fileInput.files || !fileInput.files[0]) return;
  
  const file = fileInput.files[0];
  const reader = new FileReader();
  
  reader.onload = function(e) {
    try {
      const importado = JSON.parse(e.target.result);
      if (!importado.disciplinas || !importado.sessoes) {
        throw new Error('Formato de arquivo inválido');
      }
      
      mostrarConfirm(
        'Importar dados substituirá todos os dados atuais. Continuar?',
        () => {
          estado = importado;
          salvarEstado();
          fileInput.value = '';
          mostrarToast('Dados importados com sucesso!', 'success');
          location.reload();
        }
      );
    } catch (err) {
      mostrarToast('Erro ao importar arquivo: ' + err.message, 'error');
      fileInput.value = '';
    }
  };
  
  reader.readAsText(file);
}

// ============================================================
// 4. NAVEGAÇÃO SPA
// ============================================================

const PAGE_TITLES = {
  dashboard:    'Dashboard',
  disciplinas:  'Disciplinas',
  cronometro:   'Cronômetro',
  historico:    'Histórico',
  estatisticas: 'Estatísticas',
  pomodoro:     'Pomodoro',
};

let paginaAtual = 'dashboard';

function navegarPara(pagina) {
  document.querySelectorAll('.page').forEach(p => p.classList.remove('active'));
  const alvo = document.getElementById('page-' + pagina);
  if (alvo) alvo.classList.add('active');

  document.querySelectorAll('.nav-item').forEach(btn => {
    btn.classList.toggle('active', btn.dataset.page === pagina);
  });

  document.getElementById('page-title').textContent = PAGE_TITLES[pagina] || pagina;
  paginaAtual = pagina;

  fecharSidebar();

  const renderizadores = {
    dashboard:    renderizarDashboard,
    disciplinas:  renderizarDisciplinas,
    cronometro:   renderizarCronometro,
    historico:    renderizarHistorico,
    estatisticas: renderizarEstatisticas,
    pomodoro:     renderizarPomodoro,
  };
  if (renderizadores[pagina]) renderizadores[pagina]();
}

// ============================================================
// 5. SIDEBAR & TEMA
// ============================================================

function abrirSidebar() {
  document.getElementById('sidebar').classList.add('open');
  document.getElementById('overlay').classList.add('open');
  document.body.style.overflow = 'hidden';
}

function fecharSidebar() {
  document.getElementById('sidebar').classList.remove('open');
  document.getElementById('overlay').classList.remove('open');
  document.body.style.overflow = '';
}

function alternarTema() {
  const html = document.documentElement;
  const novoTema = html.getAttribute('data-theme') === 'dark' ? 'light' : 'dark';
  html.setAttribute('data-theme', novoTema);
  estado.configuracoes.tema = novoTema;
  salvarEstado();
  atualizarIconeTema();
}

function atualizarIconeTema() {
  const tema = document.documentElement.getAttribute('data-theme');
  const icon = document.getElementById('theme-icon');
  const label = document.getElementById('theme-label');
  if (tema === 'light') {
    icon.innerHTML = '&#9728;';
    label.textContent = 'Modo Escuro';
  } else {
    icon.innerHTML = '&#9790;';
    label.textContent = 'Modo Claro';
  }
}

// ============================================================
// 6. MODAIS
// ============================================================

function abrirModal(id) {
  document.getElementById(id).classList.add('open');
}

function fecharModal(id) {
  document.getElementById(id).classList.remove('open');
}

function fecharModalSeClicouFora(e, id) {
  if (e.target.id === id) fecharModal(id);
}

// ============================================================
// 7. DISCIPLINAS (CRUD)
// ============================================================

function abrirModalDisciplina(id = null) {
  const modal = document.getElementById('modal-disciplina');
  const titulo = document.getElementById('modal-disciplina-titulo');
  const inputId = document.getElementById('edit-disciplina-id');
  const inputNome = document.getElementById('input-nome-disciplina');
  const inputMeta = document.getElementById('input-meta-horas');
  const inputCor = document.getElementById('input-cor-disciplina');
  const colorDisplay = document.getElementById('color-value-display');

  if (id) {
    const d = estado.disciplinas.find(item => item.id === id);
    titulo.textContent = 'Editar Disciplina';
    inputId.value = d.id;
    inputNome.value = d.nome;
    inputMeta.value = d.metaHoras || '';
    inputCor.value = d.cor;
    colorDisplay.textContent = d.cor;
  } else {
    titulo.textContent = 'Nova Disciplina';
    inputId.value = '';
    inputNome.value = '';
    inputMeta.value = '';
    inputCor.value = '#6366f1';
    colorDisplay.textContent = '#6366f1';
  }
  abrirModal('modal-disciplina');
}

function salvarDisciplina() {
  const id = document.getElementById('edit-disciplina-id').value;
  const nome = document.getElementById('input-nome-disciplina').value.trim();
  const meta = parseFloat(document.getElementById('input-meta-horas').value) || 0;
  const cor = document.getElementById('input-cor-disciplina').value;

  if (!nome) {
    mostrarToast('O nome da disciplina é obrigatório.', 'error');
    return;
  }

  if (id) {
    const d = estado.disciplinas.find(item => item.id === id);
    d.nome = nome;
    d.metaHoras = meta;
    d.cor = cor;
    mostrarToast('Disciplina atualizada!', 'success');
  } else {
    estado.disciplinas.push({
      id: gerarId(),
      nome,
      metaHoras: meta,
      cor,
      tempoEstudado: 0,
      metas: []
    });
    mostrarToast('Disciplina criada!', 'success');
  }

  salvarEstado();
  fecharModal('modal-disciplina');
  renderizarDisciplinas();
  if (paginaAtual === 'dashboard') renderizarDashboard();
}

function confirmarExcluirDisciplina(id) {
  mostrarConfirm('Excluir esta disciplina e todo o seu histórico de estudos?', () => {
    estado.disciplinas = estado.disciplinas.filter(d => d.id !== id);
    estado.sessoes = estado.sessoes.filter(s => s.disciplinaId !== id);
    salvarEstado();
    fecharModal('modal-detalhe');
    renderizarDisciplinas();
    if (paginaAtual === 'dashboard') renderizarDashboard();
    mostrarToast('Disciplina removida.', 'info');
  });
}

// ============================================================
// 8. METAS (CRUD)
// ============================================================

function abrirModalMeta(disciplinaId) {
  document.getElementById('edit-meta-disciplina-id').value = disciplinaId;
  document.getElementById('input-desc-meta').value = '';
  document.getElementById('input-prazo-meta').value = '';
  abrirModal('modal-meta');
}

function salvarMeta() {
  const discId = document.getElementById('edit-meta-disciplina-id').value;
  const desc = document.getElementById('input-desc-meta').value.trim();
  const prazo = document.getElementById('input-prazo-meta').value;

  if (!desc) {
    mostrarToast('A descrição da meta é obrigatória.', 'error');
    return;
  }

  const disc = estado.disciplinas.find(d => d.id === discId);
  if (disc) {
    disc.metas.push({
      id: gerarId(),
      descricao: desc,
      prazo: prazo || null,
      concluida: false,
      criadaEm: new Date().toISOString()
    });
    salvarEstado();
    fecharModal('modal-meta');
    abrirDetalhe(discId);
    mostrarToast('Meta adicionada!', 'success');
  }
}

function alternarMeta(discId, metaId) {
  const disc = estado.disciplinas.find(d => d.id === discId);
  if (disc) {
    const meta = disc.metas.find(m => m.id === metaId);
    if (meta) {
      meta.concluida = !meta.concluida;
      salvarEstado();
      abrirDetalhe(discId);
    }
  }
}

function excluirMeta(discId, metaId) {
  const disc = estado.disciplinas.find(d => d.id === discId);
  if (disc) {
    disc.metas = disc.metas.filter(m => m.id !== metaId);
    salvarEstado();
    abrirDetalhe(discId);
  }
}

// ============================================================
// 9. DETALHE DA DISCIPLINA
// ============================================================

function abrirDetalhe(id) {
  const d = estado.disciplinas.find(item => item.id === id);
  if (!d) return;

  document.getElementById('detalhe-nome').textContent = d.nome;
  document.getElementById('detalhe-cor-tag').style.backgroundColor = d.cor;
  document.getElementById('detalhe-tempo-total').textContent = formatarTempo(d.tempoEstudado);
  
  const progresso = d.metaHoras > 0 ? Math.min(100, (d.tempoEstudado / (d.metaHoras * 3600)) * 100) : 0;
  document.getElementById('detalhe-progresso-container').innerHTML = `
    <div class="progress-bar-wrap" style="margin-left:0; height:10px;">
      <div class="progress-bar" style="width: ${progresso}%; background: ${d.cor}"></div>
    </div>
    <div class="mt-xs text-xs text-muted">${progresso.toFixed(1)}% da meta semanal (${d.metaHoras}h)</div>
  `;

  const listaMetas = document.getElementById('detalhe-metas-lista');
  listaMetas.innerHTML = '';
  
  if (d.metas.length === 0) {
    listaMetas.innerHTML = '<p class="text-muted text-sm p-md">Nenhuma meta cadastrada.</p>';
  } else {
    d.metas.forEach(m => {
      const item = document.createElement('div');
      item.className = `meta-item ${m.concluida ? 'concluida' : ''}`;
      item.innerHTML = `
        <div class="meta-checkbox ${m.concluida ? 'checked' : ''}" onclick="alternarMeta('${d.id}', '${m.id}')">
          ${m.concluida ? '&#10003;' : ''}
        </div>
        <div class="meta-info">
          <div class="meta-text">${m.descricao}</div>
          ${m.prazo ? `<div class="meta-prazo">Prazo: ${formatarData(m.prazo)}</div>` : ''}
        </div>
        <button class="btn-icon danger" onclick="excluirMeta('${d.id}', '${m.id}')" title="Excluir meta">&#128465;</button>
      `;
      listaMetas.appendChild(item);
    });
  }

  document.getElementById('btn-add-meta-detalhe').onclick = () => abrirModalMeta(d.id);
  document.getElementById('btn-editar-disciplina').onclick = () => abrirModalDisciplina(d.id);
  document.getElementById('btn-excluir-disciplina').onclick = () => confirmarExcluirDisciplina(d.id);

  abrirModal('modal-detalhe');
}

// ============================================================
// 10. CRONÔMETRO
// ============================================================

let timerInterval = null;
let timerSegundos = 0;
let timerPausado = false;
let timerRodando = false;

function iniciarTimer() {
  if (timerRodando && !timerPausado) return;
  
  const select = document.getElementById('select-disciplina-timer');
  const discId = select.value;

  if (!discId) {
    mostrarToast('Selecione uma disciplina para começar.', 'warning');
    return;
  }

  if (!timerRodando) {
    timerSegundos = 0;
    timerRodando = true;
  }
  
  timerPausado = false;
  document.getElementById('btn-iniciar').disabled = true;
  document.getElementById('btn-pausar').disabled = false;
  document.getElementById('btn-encerrar').disabled = false;
  select.disabled = true;
  
  document.getElementById('timer-status').textContent = 'Sessão em andamento...';
  document.getElementById('timer-status').style.color = 'var(--success)';

  timerInterval = setInterval(() => {
    timerSegundos++;
    document.getElementById('timer-display').textContent = formatarTempo(timerSegundos);
  }, 1000);
}

function pausarTimer() {
  clearInterval(timerInterval);
  timerPausado = true;
  document.getElementById('btn-iniciar').disabled = false;
  document.getElementById('btn-iniciar').textContent = '▶ Retomar';
  document.getElementById('btn-pausar').disabled = true;
  document.getElementById('timer-status').textContent = 'Sessão pausada';
  document.getElementById('timer-status').style.color = 'var(--warning)';
}

function encerrarTimer() {
  if (timerSegundos < 10) {
    mostrarConfirm('Sessão muito curta. Deseja descartar?', () => resetarTimer());
    return;
  }

  mostrarConfirm('Encerrar sessão e salvar tempo estudado?', () => {
    const discId = document.getElementById('select-disciplina-timer').value;
    const disc = estado.disciplinas.find(d => d.id === discId);
    
    if (disc) {
      disc.tempoEstudado += timerSegundos;
      estado.sessoes.push({
        id: gerarId(),
        disciplinaId: discId,
        duracao: timerSegundos,
        timestamp: new Date().toISOString()
      });
      salvarEstado();
      mostrarToast('Sessão salva com sucesso!', 'success');
    }
    resetarTimer();
  });
}

function resetarTimer() {
  clearInterval(timerInterval);
  timerSegundos = 0;
  timerRodando = false;
  timerPausado = false;
  document.getElementById('timer-display').textContent = '00:00:00';
  document.getElementById('btn-iniciar').disabled = false;
  document.getElementById('btn-iniciar').textContent = '▶ Iniciar';
  document.getElementById('btn-pausar').disabled = true;
  document.getElementById('btn-encerrar').disabled = true;
  document.getElementById('select-disciplina-timer').disabled = false;
  document.getElementById('timer-status').textContent = '';
}

// ============================================================
// 11. POMODORO
// ============================================================

let pomodoroInterval = null;
let pomodoroSegundos = 0;
let pomodoroEmFoco = true;
let pomodoroRodando = false;

function iniciarPomodoro() {
  const discId = document.getElementById('select-disciplina-pomodoro').value;
  if (!discId) {
    mostrarToast('Selecione uma disciplina.', 'warning');
    return;
  }

  if (!pomodoroRodando) {
    const minFoco = parseInt(document.getElementById('input-pomodoro-foco').value) || 25;
    pomodoroSegundos = minFoco * 60;
    pomodoroEmFoco = true;
    pomodoroRodando = true;
  }

  document.getElementById('btn-pomodoro-iniciar').disabled = true;
  document.getElementById('btn-pomodoro-pausar').disabled = false;
  document.getElementById('btn-pomodoro-parar').disabled = false;
  document.getElementById('select-disciplina-pomodoro').disabled = true;
  
  atualizarDisplayPomodoro();

  pomodoroInterval = setInterval(() => {
    pomodoroSegundos--;
    if (pomodoroSegundos <= 0) {
      tocarSom();
      if (pomodoroEmFoco) {
        registrarSessaoPomodoro();
        pomodoroEmFoco = false;
        const minPausa = parseInt(document.getElementById('input-pomodoro-pausa').value) || 5;
        pomodoroSegundos = minPausa * 60;
        mostrarToast('Hora da pausa!', 'info');
      } else {
        pomodoroEmFoco = true;
        const minFoco = parseInt(document.getElementById('input-pomodoro-foco').value) || 25;
        pomodoroSegundos = minFoco * 60;
        mostrarToast('Voltar ao foco!', 'success');
      }
    }
    atualizarDisplayPomodoro();
  }, 1000);
}

function pausarPomodoro() {
  clearInterval(pomodoroInterval);
  document.getElementById('btn-pomodoro-iniciar').disabled = false;
  document.getElementById('btn-pomodoro-pausar').disabled = true;
}

function pararPomodoro() {
  mostrarConfirm('Parar Pomodoro? O tempo atual não será registrado.', () => {
    clearInterval(pomodoroInterval);
    pomodoroRodando = false;
    document.getElementById('btn-pomodoro-iniciar').disabled = false;
    document.getElementById('btn-pomodoro-pausar').disabled = true;
    document.getElementById('btn-pomodoro-parar').disabled = true;
    document.getElementById('select-disciplina-pomodoro').disabled = false;
    const minFoco = parseInt(document.getElementById('input-pomodoro-foco').value) || 25;
    pomodoroSegundos = minFoco * 60;
    atualizarDisplayPomodoro();
    document.getElementById('pomodoro-status').textContent = 'Pronto para começar';
  });
}

function atualizarDisplayPomodoro() {
  const m = Math.floor(pomodoroSegundos / 60);
  const s = pomodoroSegundos % 60;
  document.getElementById('pomodoro-display').textContent = `${String(m).padStart(2, '0')}:${String(s).padStart(2, '0')}`;
  document.getElementById('pomodoro-status').textContent = pomodoroEmFoco ? 'FOCO' : 'PAUSA';
  document.getElementById('pomodoro-status').style.color = pomodoroEmFoco ? 'var(--danger)' : 'var(--success)';
}

function registrarSessaoPomodoro() {
  const discId = document.getElementById('select-disciplina-pomodoro').value;
  const minFoco = parseInt(document.getElementById('input-pomodoro-foco').value) || 25;
  const duracao = minFoco * 60;
  const disc = estado.disciplinas.find(d => d.id === discId);
  if (disc) {
    disc.tempoEstudado += duracao;
    estado.sessoes.push({
      id: gerarId(),
      disciplinaId: discId,
      duracao: duracao,
      timestamp: new Date().toISOString()
    });
    salvarEstado();
  }
}

function tocarSom() {
  try {
    const ctx = new (window.AudioContext || window.webkitAudioContext)();
    const osc = ctx.createOscillator();
    const gain = ctx.createGain();
    osc.connect(gain);
    gain.connect(ctx.destination);
    osc.type = 'sine';
    osc.frequency.setValueAtTime(880, ctx.currentTime);
    gain.gain.setValueAtTime(0.1, ctx.currentTime);
    osc.start();
    osc.stop(ctx.currentTime + 0.5);
  } catch (e) {}
}

// ============================================================
// 12. RENDERIZADORES
// ============================================================

function renderizarDashboard() {
  const stats = document.getElementById('dashboard-stats');
  const tempoTotal = estado.disciplinas.reduce((acc, d) => acc + d.tempoEstudado, 0);
  const metasConcluidas = estado.disciplinas.reduce((acc, d) => acc + d.metas.filter(m => m.concluida).length, 0);
  const totalMetas = estado.disciplinas.reduce((acc, d) => acc + d.metas.length, 0);

  stats.innerHTML = `
    <div class="stat-card">
      <span class="stat-label">Disciplinas</span>
      <span class="stat-value">${estado.disciplinas.length}</span>
      <span class="stat-sub">cadastradas</span>
    </div>
    <div class="stat-card">
      <span class="stat-label">Tempo Total</span>
      <span class="stat-value">${Math.floor(tempoTotal / 3600)}h</span>
      <span class="stat-sub">${formatarTempo(tempoTotal)}</span>
    </div>
    <div class="stat-card">
      <span class="stat-label">Sessões</span>
      <span class="stat-value">${estado.sessoes.length}</span>
      <span class="stat-sub">registradas</span>
    </div>
    <div class="stat-card">
      <span class="stat-label">Metas</span>
      <span class="stat-value">${metasConcluidas}/${totalMetas}</span>
      <span class="stat-sub">concluídas</span>
    </div>
  `;

  const grid = document.getElementById('dashboard-disciplinas');
  grid.innerHTML = '';
  if (estado.disciplinas.length === 0) {
    grid.innerHTML = `
      <div class="empty-state">
        <div class="empty-icon">📚</div>
        <div class="empty-title">Nenhuma disciplina cadastrada</div>
        <div class="empty-desc">Vá em Disciplinas para começar.</div>
      </div>
    `;
  } else {
    estado.disciplinas.slice(0, 4).forEach(d => {
      const card = document.createElement('div');
      card.className = 'disciplina-card';
      card.style.setProperty('--disc-color', d.cor);
      card.onclick = () => abrirDetalhe(d.id);
      card.innerHTML = `
        <div class="disc-header">
          <span class="disc-name">${d.nome}</span>
        </div>
        <div class="disc-time">${formatarTempo(d.tempoEstudado)}</div>
        <div class="progress-bar-wrap">
          <div class="progress-bar" style="width: ${d.metaHoras > 0 ? Math.min(100, (d.tempoEstudado / (d.metaHoras * 3600)) * 100) : 0}%"></div>
        </div>
      `;
      grid.appendChild(card);
    });
  }

  const sessoesList = document.getElementById('dashboard-sessoes');
  sessoesList.innerHTML = '';
  const recentes = [...estado.sessoes].sort((a, b) => new Date(b.timestamp) - new Date(a.timestamp)).slice(0, 5);
  
  if (recentes.length === 0) {
    sessoesList.innerHTML = '<p class="text-muted text-sm">Nenhuma sessão recente.</p>';
  } else {
    recentes.forEach(s => {
      const d = estado.disciplinas.find(item => item.id === s.disciplinaId);
      const item = document.createElement('div');
      item.className = 'sessao-item';
      item.innerHTML = `
        <div class="sessao-dot" style="background: ${d ? d.cor : '#ccc'}"></div>
        <div class="sessao-info">
          <div class="sessao-disc">${d ? d.nome : 'Excluída'}</div>
          <div class="sessao-time">${formatarTempo(s.duracao)} • ${formatarData(s.timestamp)}</div>
        </div>
      `;
      sessoesList.appendChild(item);
    });
  }
}

function renderizarDisciplinas() {
  const grid = document.getElementById('lista-disciplinas');
  grid.innerHTML = '';
  if (estado.disciplinas.length === 0) {
    grid.innerHTML = `
      <div class="empty-state">
        <div class="empty-icon">📚</div>
        <div class="empty-title">Nenhuma disciplina</div>
        <div class="empty-desc">Clique no botão acima para adicionar.</div>
      </div>
    `;
  } else {
    estado.disciplinas.forEach(d => {
      const card = document.createElement('div');
      card.className = 'disciplina-card';
      card.style.setProperty('--disc-color', d.cor);
      card.onclick = () => abrirDetalhe(d.id);
      card.innerHTML = `
        <div class="disc-header">
          <span class="disc-name">${d.nome}</span>
          <div class="disc-actions">
            <button class="btn-icon" onclick="event.stopPropagation(); abrirModalDisciplina('${d.id}')">&#9998;</button>
          </div>
        </div>
        <div class="disc-time">${formatarTempo(d.tempoEstudado)}</div>
        <div class="disc-meta-info">Meta: ${d.metaHoras}h/semana</div>
        <div class="progress-bar-wrap">
          <div class="progress-bar" style="width: ${d.metaHoras > 0 ? Math.min(100, (d.tempoEstudado / (d.metaHoras * 3600)) * 100) : 0}%"></div>
        </div>
        <div class="disc-metas-count">${d.metas.filter(m => m.concluida).length}/${d.metas.length} metas</div>
      `;
      grid.appendChild(card);
    });
  }
}

function renderizarCronometro() {
  const select = document.getElementById('select-disciplina-timer');
  const atual = select.value;
  select.innerHTML = '<option value="">— Selecione uma disciplina —</option>';
  estado.disciplinas.forEach(d => {
    const opt = document.createElement('option');
    opt.value = d.id;
    opt.textContent = d.nome;
    if (d.id === atual) opt.selected = true;
    select.appendChild(opt);
  });
}

function renderizarPomodoro() {
  const select = document.getElementById('select-disciplina-pomodoro');
  const atual = select.value;
  select.innerHTML = '<option value="">— Selecione uma disciplina —</option>';
  estado.disciplinas.forEach(d => {
    const opt = document.createElement('option');
    opt.value = d.id;
    opt.textContent = d.nome;
    if (d.id === atual) opt.selected = true;
    select.appendChild(opt);
  });
}

function renderizarHistorico() {
  const filtroId = document.getElementById('filtro-disciplina-hist').value;
  const selectFiltro = document.getElementById('filtro-disciplina-hist');
  selectFiltro.innerHTML = '<option value="">Todas as disciplinas</option>';
  estado.disciplinas.forEach(d => {
    const opt = document.createElement('option');
    opt.value = d.id;
    opt.textContent = d.nome;
    if (d.id === filtroId) opt.selected = true;
    selectFiltro.appendChild(opt);
  });

  const lista = document.getElementById('lista-historico');
  lista.innerHTML = '';
  
  let sessoesFiltradas = [...estado.sessoes];
  if (filtroId) sessoesFiltradas = sessoesFiltradas.filter(s => s.disciplinaId === filtroId);
  sessoesFiltradas.sort((a, b) => new Date(b.timestamp) - new Date(a.timestamp));

  if (sessoesFiltradas.length === 0) {
    lista.innerHTML = '<div class="empty-state"><div class="empty-desc">Nenhuma sessão encontrada.</div></div>';
    return;
  }

  const grupos = {};
  sessoesFiltradas.forEach(s => {
    const data = new Date(s.timestamp).toLocaleDateString('pt-BR');
    if (!grupos[data]) grupos[data] = [];
    grupos[data].push(s);
  });

  Object.keys(grupos).forEach(data => {
    const grupoDiv = document.createElement('div');
    grupoDiv.className = 'hist-grupo';
    grupoDiv.innerHTML = `<div class="hist-data">${data}</div>`;
    
    grupos[data].forEach(s => {
      const d = estado.disciplinas.find(item => item.id === s.disciplinaId);
      const item = document.createElement('div');
      item.className = 'sessao-item';
      item.innerHTML = `
        <div class="sessao-dot" style="background: ${d ? d.cor : '#ccc'}"></div>
        <div class="sessao-info">
          <div class="sessao-disc">${d ? d.nome : 'Excluída'}</div>
          <div class="sessao-time">${formatarTempo(s.duracao)} • ${new Date(s.timestamp).toLocaleTimeString('pt-BR', {hour:'2-digit', minute:'2-digit'})}</div>
        </div>
        <button class="btn-icon danger" onclick="confirmarExcluirSessao('${s.id}')">&#128465;</button>
      `;
      grupoDiv.appendChild(item);
    });
    lista.appendChild(grupoDiv);
  });
}

function confirmarExcluirSessao(id) {
  mostrarConfirm('Excluir este registro de estudo?', () => {
    const sessao = estado.sessoes.find(s => s.id === id);
    if (sessao) {
      const d = estado.disciplinas.find(item => item.id === sessao.disciplinaId);
      if (d) d.tempoEstudado = Math.max(0, d.tempoEstudado - sessao.duracao);
      estado.sessoes = estado.sessoes.filter(s => s.id !== id);
      salvarEstado();
      renderizarHistorico();
      mostrarToast('Registro removido.', 'info');
    }
  });
}

function confirmarLimparHistorico() {
  mostrarConfirm('Deseja limpar TODO o histórico de sessões? O tempo total das disciplinas será resetado.', () => {
    estado.sessoes = [];
    estado.disciplinas.forEach(d => d.tempoEstudado = 0);
    salvarEstado();
    renderizarHistorico();
    mostrarToast('Histórico limpo.', 'info');
  });
}

// ============================================================
// 13. ESTATÍSTICAS (Chart.js)
// ============================================================

let charts = { pizza: null, barras: null, linha: null };

function renderizarEstatisticas() {
  const ctxPizza = document.getElementById('chart-pizza').getContext('2d');
  const ctxBarras = document.getElementById('chart-barras').getContext('2d');
  const ctxLinha = document.getElementById('chart-linha').getContext('2d');

  if (charts.pizza) charts.pizza.destroy();
  if (charts.barras) charts.barras.destroy();
  if (charts.linha) charts.linha.destroy();

  const labels = estado.disciplinas.map(d => d.nome);
  const dadosTempo = estado.disciplinas.map(d => (d.tempoEstudado / 3600).toFixed(2));
  const cores = estado.disciplinas.map(d => d.cor);

  charts.pizza = new Chart(ctxPizza, {
    type: 'doughnut',
    data: {
      labels,
      datasets: [{ data: dadosTempo, backgroundColor: cores, borderWidth: 0 }]
    },
    options: { responsive: true, maintainAspectRatio: false, plugins: { legend: { position: 'bottom' } } }
  });

  charts.barras = new Chart(ctxBarras, {
    type: 'bar',
    data: {
      labels,
      datasets: [{ label: 'Horas', data: dadosTempo, backgroundColor: cores, borderRadius: 4 }]
    },
    options: { responsive: true, maintainAspectRatio: false, scales: { y: { beginAtZero: true } } }
  });

  const ultimos7Dias = [];
  for (let i = 6; i >= 0; i--) {
    const d = new Date();
    d.setDate(d.getDate() - i);
    ultimos7Dias.push(d.toLocaleDateString('pt-BR', { weekday: 'short', day: 'numeric' }));
  }

  const dadosSemana = new Array(7).fill(0);
  estado.sessoes.forEach(s => {
    const diff = Math.floor((new Date() - new Date(s.timestamp)) / (1000 * 60 * 60 * 24));
    if (diff >= 0 && diff < 7) dadosSemana[6 - diff] += s.duracao / 3600;
  });

  charts.linha = new Chart(ctxLinha, {
    type: 'line',
    data: {
      labels: ultimos7Dias,
      datasets: [{ label: 'Horas Estudadas', data: dadosSemana.map(v => v.toFixed(2)), borderColor: '#6366f1', tension: 0.4, fill: true, backgroundColor: 'rgba(99,102,241,0.1)' }]
    },
    options: { responsive: true, maintainAspectRatio: false, scales: { y: { beginAtZero: true } } }
  });
}

// ============================================================
// 14. UTILITÁRIOS
// ============================================================

function formatarTempo(segundos) {
  const h = Math.floor(segundos / 3600);
  const m = Math.floor((segundos % 3600) / 60);
  const s = segundos % 60;
  return `${String(h).padStart(2, '0')}:${String(m).padStart(2, '0')}:${String(s).padStart(2, '0')}`;
}

function formatarData(iso) {
  return new Date(iso).toLocaleDateString('pt-BR', { day: '2-digit', month: '2-digit', year: 'numeric' });
}

function mostrarToast(msg, tipo = 'info') {
  const container = document.getElementById('toast-container');
  const toast = document.createElement('div');
  toast.className = `toast ${tipo}`;
  toast.textContent = msg;
  container.appendChild(toast);
  setTimeout(() => {
    toast.style.opacity = '0';
    toast.style.transform = 'translateX(100%)';
    setTimeout(() => toast.remove(), 300);
  }, 3000);
}

let confirmCallback = null;
function mostrarConfirm(msg, callback) {
  confirmCallback = callback;
  document.getElementById('confirm-message').textContent = msg;
  document.getElementById('modal-confirm').classList.add('open');
}

function fecharConfirm(aceito) {
  document.getElementById('modal-confirm').classList.remove('open');
  if (aceito && confirmCallback) confirmCallback();
  confirmCallback = null;
}

// ============================================================
// 15. INICIALIZAÇÃO
// ============================================================

document.addEventListener('DOMContentLoaded', () => {
  carregarEstado();
  
  if (estado.configuracoes.tema === 'light') {
    document.documentElement.setAttribute('data-theme', 'light');
  }
  atualizarIconeTema();
  
  verificarPerfil();
  
  setInterval(() => {
    document.getElementById('current-time').textContent = new Date().toLocaleTimeString('pt-BR');
  }, 1000);

  renderizarDashboard();
});
