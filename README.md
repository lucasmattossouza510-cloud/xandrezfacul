# Instruções para testar o programa de xadrez 🏁

## ⚡ Opção 1: Compilador Online (MAIS RÁPIDO)
**Recomendado para teste imediato:**
1. Acesse: https://www.onlinegdb.com/online_c_compiler
2. Cole todo o código do arquivo `movimentacao_xadrez.c`
3. Clique em "Run"
4. Veja o resultado na saída

## 💻 Opção 2: Instalar Dev-C++ (RECOMENDADO para Windows)
1. Baixe em: https://www.bloodshed.net/devcpp.html
2. Instale o programa
3. Abra o Dev-C++
4. Arquivo → Novo → Arquivo Fonte
5. Cole o código do `movimentacao_xadrez.c`
6. Salve como `.c`
7. Execute/Compilar → Compilar e Executar (F9)

## 🔧 Opção 3: Instalar GCC (MinGW)
Execute no PowerShell como **Administrador**:
```powershell
Set-ExecutionPolicy Bypass -Scope Process -Force
[System.Net.ServicePointManager]::SecurityProtocol = [System.Net.ServicePointManager]::SecurityProtocol -bor 3072
Invoke-Expression ((New-Object System.Net.WebClient).DownloadString('https://community.chocolatey.org/install.ps1'))
choco install mingw -y
```

Depois, compile:
```powershell
gcc movimentacao_xadrez.c -o movimentacao_xadrez.exe
.\movimentacao_xadrez.exe
```

## 🏢 Opção 4: Visual Studio Community
1. Baixe o Visual Studio Community (grátis)
2. Instale com "Desenvolvimento para Desktop com C++"
3. Novo Projeto → Visual C++ → Aplicativo de Console
4. Cole o código
5. Ctrl+F5 para executar

## 📋 O que o programa faz:
- Simula um tabuleiro de xadrez 8x8
- Demonstra movimentação de torre usando:
  - **FOR**: movimento horizontal →
  - **WHILE**: movimento vertical ↓
  - **DO-WHILE**: movimento diagonal ↘
- Mostra cada posição no tabuleiro (T = torre, . = vazio)

## 🎯 Saída esperada:
O programa mostrará múltiplos tabuleiros com a torre se movendo passo a passo.

## 🚀 Como adicionar este projeto ao GitHub

1. Crie um repositório novo no GitHub (já criado):
   https://github.com/lucasmattossouza510-cloud/xandrezfacul.git
2. No PowerShell, execute os comandos abaixo:

```powershell
Set-Location "D:\documentos\movimentação de peças x"
git init
git add .
git commit -m "Primeiro commit do projeto de movimentação de xadrez"
git remote add origin https://github.com/lucasmattossouza510-cloud/xandrezfacul.git
git push -u origin master
```

3. Pronto! Seu projeto estará disponível no GitHub.
