@echo off
setlocal

mountvol Z: /S >nul 2>&1

set "boot_directory=Z:\EFI\Microsoft\Boot\"

if not exist "%~dp0uefi-boot.efi" (
    echo [ERROR] Missing "%~dp0uefi-boot.efi"
    pause
    exit /b 1
)

if not exist "%~dp0hyperv-attachment.dll" (
    echo [ERROR] Missing "%~dp0hyperv-attachment.dll"
    pause
    exit /b 1
)

if not exist "%boot_directory%bootmgfw.original.efi" (
    if not exist "%boot_directory%bootmgfw.efi" (
        echo [ERROR] Cannot find "%boot_directory%bootmgfw.efi" - run as Administrator!
        pause
        exit /b 1
    )
    attrib -s -h -r "%boot_directory%bootmgfw.efi" >nul 2>&1
    copy /B /Y "%boot_directory%bootmgfw.efi" "%boot_directory%bootmgfw.original.efi" >nul
    if errorlevel 1 (
        echo [ERROR] Failed to backup bootmgfw.efi - run as Administrator!
        pause
        exit /b 1
    )
) else (
    echo [INFO] Backup bootmgfw.original.efi already exists, refreshing staged hyper-reV files...
)

attrib -s -h -r "%boot_directory%bootmgfw.efi" >nul 2>&1
copy /B /Y "%~dp0uefi-boot.efi" "%boot_directory%bootmgfw.efi" >nul
if errorlevel 1 (
    echo [ERROR] Failed to copy uefi-boot.efi, restoring original bootmgfw.efi...
    copy /B /Y "%boot_directory%bootmgfw.original.efi" "%boot_directory%bootmgfw.efi" >nul
    pause
    exit /b 1
)

copy /B /Y "%~dp0hyperv-attachment.dll" "%boot_directory%hyperv-attachment.dll" >nul
if errorlevel 1 (
    echo [ERROR] Failed to copy hyperv-attachment.dll, restoring original bootmgfw.efi...
    copy /B /Y "%boot_directory%bootmgfw.original.efi" "%boot_directory%bootmgfw.efi" >nul
    pause
    exit /b 1
)

bcdedit /set hypervisorlaunchtype auto

echo [OK] hyper-reV staged successfully and will load at next boot!
endlocal
pause
