@echo off
where cl >nul 2>&1
if %errorlevel% neq 0 (
    call "C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat" >nul
)
cl /EHsc /std:c++17 main.cpp dummy.cpp interface.cpp MLL-02\implementation\mahasiswa\*.cpp MLL-02\implementation\komunitas\*.cpp MLL-02\implementation\keanggotaan\*.cpp BST\implementation\*.cpp Khusus\implementation\*.cpp Bonus\implementation\*.cpp /Fe:ukmtelu.exe
if %errorlevel% equ 0 (
    ukmtelu.exe
)