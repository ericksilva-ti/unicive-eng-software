# GIE v2.3 — Quick Start Guide

## 🚀 Começar em 30 Segundos

### 1. **Abrir o App**
Abra o arquivo `index.html` em qualquer navegador moderno (Chrome, Firefox, Safari, Edge).

```bash
# Opção 1: Abrir diretamente
open index.html  # macOS
xdg-open index.html  # Linux
start index.html  # Windows

# Opção 2: Servidor local (recomendado)
python3 -m http.server 8080
# Acesse: http://localhost:8080
```

### 2. **Criar Perfil (Primeiro Acesso)**
Ao abrir o app pela primeira vez, digite seu nome no modal de boas-vindas. Você verá uma saudação personalizada: **"Olá, [Seu Nome]"** no topo da sidebar.

### 3. **Criar Primeira Disciplina**
1. Clique em **"Disciplinas"** na sidebar
2. Clique em **"+ Nova Disciplina"**
3. Preencha:
   - **Nome**: Ex: "Cálculo I"
   - **Meta de Horas**: Ex: "10" (horas por semana)
   - **Cor**: Escolha uma cor (clique no quadrado colorido)
4. Clique em **"Salvar"**

### 4. **Iniciar Sessão de Estudo**
1. Clique em **"Cronômetro"** na sidebar
2. Selecione a disciplina no dropdown
3. Clique em **"▶ Iniciar"**
4. O timer começará a contar
5. Quando terminar, clique em **"■ Encerrar"**
6. A sessão será registrada automaticamente

### 5. **Usar Pomodoro**
1. Clique em **"Pomodoro"** na sidebar (ícone ⏱)
2. Selecione uma disciplina
3. Ajuste os tempos se desejar (padrão: 25 min foco + 5 min pausa)
4. Clique em **"▶ Iniciar"**
5. O timer contará regressivamente
6. Ao fim de cada ciclo, um som toca e muda automaticamente

### 6. **Ver Estatísticas**
1. Clique em **"Estatísticas"** na sidebar
2. Veja 3 gráficos:
   - **Distribuição por Disciplina** (pizza)
   - **Horas por Disciplina** (barras)
   - **Evolução Semanal** (linha - últimos 7 dias)

### 7. **Fazer Backup**
1. Clique em **"💾 Exportar"** no rodapé da sidebar
2. Confirme a ação na mensagem que aparecerá
3. Um arquivo `.json` será baixado automaticamente
4. Para restaurar: Clique em **"💽 Importar"**, confirme e selecione o arquivo

---

## 📚 Funcionalidades Principais

| Funcionalidade | Localização | O que faz |
|---|---|---|
| **Dashboard** | Sidebar | Visão geral com stats e disciplinas recentes |
| **Disciplinas** | Sidebar | Criar, editar, excluir disciplinas |
| **Cronômetro** | Sidebar | Contar tempo de estudo com pausa e encerramento |
| **Pomodoro** | Sidebar | Técnica Pomodoro com ciclos automáticos |
| **Histórico** | Sidebar | Ver todas as sessões agrupadas por data |
| **Estatísticas** | Sidebar | Gráficos de produtividade |
| **Metas** | Detalhe disciplina | Criar tarefas dentro de cada disciplina |
| **Tema** | Sidebar footer | Alternar entre modo claro/escuro |
| **Backup** | Sidebar footer | Exportar/Importar dados em JSON com confirmação |

---

## 💡 Dicas Úteis

### ✅ Adicionar Metas
1. Abra uma disciplina (clique no card)
2. Clique em **"+ Meta"** na seção "Metas"
3. Digite a descrição (ex: "Resolver lista de exercícios")
4. Adicione um prazo (opcional)
5. Clique em **"Salvar"**
6. Marque como concluída clicando no checkbox

### ✅ Filtrar Histórico
1. Vá para **"Histórico"**
2. Use o dropdown para filtrar por disciplina
3. Clique no ícone 🗑 para excluir uma sessão individual

### ✅ Alertas de Inatividade
- Se ficar mais de 48h sem estudar, um alerta aparecerá no Dashboard
- Mensagem motivacional para voltar aos estudos 📚

---

## 🎯 Fluxo Recomendado

```
1. Criar Perfil (Nome)
   ↓
2. Criar Disciplinas
   ↓
3. Definir Metas (opcional)
   ↓
4. Iniciar Sessões de Estudo (Cronômetro ou Pomodoro)
   ↓
5. Acompanhar Progresso (Dashboard + Estatísticas)
   ↓
6. Fazer Backup Regularmente (Exportar dados)
```

---

## 🔧 Configurações

### Tema
- Clique em **"☾ Modo Claro"** (ou "☀ Modo Escuro") no rodapé da sidebar
- Preferência é salva automaticamente

### Duração do Pomodoro
- Na página Pomodoro, ajuste os campos:
  - **Foco (minutos)**: 1-60 (padrão: 25)
  - **Pausa (minutos)**: 1-30 (padrão: 5)

### Limite de Armazenamento
- Dados são salvos no `localStorage` (limite ~5MB)
- Sessões com mais de 90 dias são removidas automaticamente
- Se atingir limite, faça backup e importe em novo navegador

---

## ⚠️ Importante

- **Dados Locais**: Tudo é salvo no navegador (não há servidor)
- **Sem Sincronização**: Dados não sincronizam entre abas/dispositivos
- **Backup Regular**: Exporte seus dados regularmente (💾 Exportar)
- **Compatibilidade**: Funciona em navegadores modernos (Chrome, Firefox, Safari, Edge)
- **Offline**: Funciona completamente offline após primeira carga

---

## 🆘 Troubleshooting

### "Dados não estão sendo salvos"
- Verifique se o navegador permite `localStorage`
- Tente em modo normal (não privado/incógnito)
- Limpe cache e tente novamente

### "Pomodoro não toca som"
- Verifique se o som do navegador está ativado
- Tente em outro navegador
- Alguns navegadores bloqueiam áudio automaticamente

### "Não consigo importar backup"
- Verifique se o arquivo é `.json` válido
- Tente exportar novamente e reimportar
- Verifique se o arquivo não foi corrompido

---

## 📞 Suporte

Para dúvidas ou sugestões, consulte o arquivo `CHANGELOG_v2.md` para detalhes técnicos completos.

---

**Versão**: 2.3  
**Última atualização**: 24 de Março de 2026
