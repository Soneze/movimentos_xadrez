@echo off
chcp 65001 >nul
cd /d "%~dp0"

set "GCC="
where gcc >nul 2>&1 && set "GCC=gcc"
if not defined GCC (
    if exist "C:\msys64\ucrt64\bin\gcc.exe" set "GCC=C:\msys64\ucrt64\bin\gcc.exe"
)
if not defined GCC (
    if exist "C:\msys64\mingw64\bin\gcc.exe" set "GCC=C:\msys64\mingw64\bin\gcc.exe"
)
if not defined GCC (
    echo GCC nao encontrado.
    echo Instale MSYS2 e depois: pacman -S mingw-w64-ucrt-x86_64-gcc
    echo Ou instale MinGW-w64 e adicione o bin ao PATH.
    pause
    exit /b 1
)

echo Compilando...
"%GCC%" -o matecheck.exe main.c tabuleiro.c modulo_novato.c modulo_aventureiro.c modulo_mestre.c
if errorlevel 1 (
    echo Erro na compilacao. Se aparecer "cannot execute cc1", use MSYS2: pacman -S mingw-w64-ucrt-x86_64-gcc
    pause
    exit /b 1
)

echo.
echo Executando MateCheck...
echo.
matecheck.exe
pause
