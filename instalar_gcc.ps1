# Script para instalar MinGW-w64 (GCC) no Windows
Write-Host "Instalando MinGW-w64 com GCC..." -ForegroundColor Green

# Verifica se o Chocolatey está instalado
if (!(Get-Command choco -ErrorAction SilentlyContinue)) {
    Write-Host "Instalando Chocolatey primeiro..." -ForegroundColor Yellow
    Set-ExecutionPolicy Bypass -Scope Process -Force
    [System.Net.ServicePointManager]::SecurityProtocol = [System.Net.ServicePointManager]::SecurityProtocol -bor 3072
    Invoke-Expression ((New-Object System.Net.WebClient).DownloadString('https://community.chocolatey.org/install.ps1'))
}

# Instala MinGW
Write-Host "Instalando MinGW-w64..." -ForegroundColor Yellow
choco install mingw -y

Write-Host "Instalação concluída! Reinicie o PowerShell e execute:" -ForegroundColor Green
Write-Host "gcc movimentacao_xadrez.c -o movimentacao_xadrez.exe" -ForegroundColor Cyan
Write-Host ".\movimentacao_xadrez.exe" -ForegroundColor Cyan