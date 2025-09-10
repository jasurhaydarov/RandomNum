@echo off
echo Compiling...

REM RC faylni compile qilamiz
windres app.rc -O coff -o app.res

REM Source’larni compile qilib, exe’ni bin papkaga qo‘yish
g++ src\main.cpp src\save_manager.cpp app.res -I include -o bin\game.exe

if %errorlevel%==0 (
    echo Compile OK!
) else (
    echo Compile failed!
)

