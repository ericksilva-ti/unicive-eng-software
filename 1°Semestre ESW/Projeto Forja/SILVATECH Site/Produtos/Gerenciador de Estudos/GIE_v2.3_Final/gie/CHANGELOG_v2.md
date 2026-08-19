# GIE v2.3 — Changelog & Novas Funcionalidades

## 📋 Resumo das Melhorias

O **Gerenciador Inteligente de Estudos (GIE)** foi atualizado para a versão **2.3** com foco em personalização e simplificação da interface.

---

## ✨ Novas Funcionalidades

### 1. **Perfil de Usuário (Primeiro Acesso)** 👤
- **Boas-vindas**: Ao abrir o app pela primeira vez, um modal solicita o nome do usuário.
- **Saudação Personalizada**: O logotipo "GIE" na sidebar foi substituído por uma mensagem dinâmica: **"Olá, [Nome]"**.
- **Persistência**: O nome do usuário é salvo no `localStorage` e mantido entre sessões.

### 2. **Simplificação da Interface** 🧹
- **Remoção de Imagens**: Retirada a funcionalidade de foto de perfil das disciplinas para uma interface mais limpa e focada.
- **Remoção de Arquivos**: Retirado o sistema de upload de arquivos em Base64, otimizando o uso do armazenamento local (`localStorage`).

---

## 🔧 Melhorias Técnicas

- **Otimização de Armazenamento**: Com a remoção de imagens e arquivos (Base64), o banco de dados local tornou-se extremamente leve, garantindo performance e evitando limites do navegador.
- **Lógica de Inicialização**: Nova função `verificarPerfil()` que gerencia o fluxo de boas-vindas.
- **UX**: Saudação personalizada aumenta o engajamento e a sensação de pertencimento à ferramenta.

---

**Versão**: 2.3  
**Data**: 24 de Março de 2026  
**Desenvolvedor**: Manus AI
