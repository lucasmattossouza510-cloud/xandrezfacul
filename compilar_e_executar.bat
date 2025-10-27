@echo off
echo Compilando programa de xadrez...
gcc movimentacao_xadrez.c -o movimentacao_xadrez.exe
if %errorlevel% == 0 (
    echo Compilacao bem-sucedida!
    echo Executando programa...
    echo.
    movimentacao_xadrez.exe
) else (
    echo Erro na compilacao!
    echo Verifique se o GCC esta instalado.
    echo.
    echo Para instalar o GCC:
    echo 1. Instale o Chocolatey
    echo 2. Execute: choco install mingw -y
)
pause