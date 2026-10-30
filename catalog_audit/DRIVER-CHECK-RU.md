# Exens: проверка признаков драйвера — 2026-10-30

## IDA
Открыта база дампа `D:\lolz\exens_dump\ExensService_dumped.exe`, image base `0x7ff61f210000`, SHA-256 входного файла `603b4149289e975aef4c43d69bcbb3681adf62c5ecb31c2fcf2098dbee9a0205`. Это сохранённый дамп, а не идентифицированный файл драйвера; его совпадение с текущей установленной версией не установлено.

По доступным именам и строкам IDA поиск `driver`, `DeviceIoControl`, `NtLoadDriver`, `ZwLoadDriver`, `CreateService`, `fltmgr`, `fltload`, `ioctl`, `.sys` нашёл только строки OpenSSL `BIO_socket_ioctl` и `calling ioctlsocket()` по `0x7ff61f8b06e8` и `0x7ff61f8b0700`. Это поиск доступных строк и имён, а не доказательство отсутствия динамического разрешения, зашифрованных строк или пропущенного кода.

## Установленные файлы и служба
`sc qc exens`: тип `0x10 WIN32_OWN_PROCESS`, `C:\Program Files\Exens\ExensService.exe`, LocalSystem, ручной запуск. На момент проверки служба выполнялась с PID 12984. В её папке находятся `ExensService.exe`, `ExensInstaller.exe` и логи; `.sys` нет. Рекурсивный поиск `.sys` в `C:\Vidar` и `C:\Users\Dev\AppData\Roaming\EXBO` результатов не дал. По имени и пути Exens/EXBO/Stalcraft не найдено совпадений среди зарегистрированных драйверных служб; PnP-драйверы с производителем Exens/EXBO не найдены. Это не исключает другое имя или расположение.

Текущий `ExensInstaller.exe`: SHA-256 `1376e6dbf655bbc2ecf4625fe8d2e0e2653e3f8bb35758dca33255f057c6aa61`. Один найденный в линейной дизассемблировке прямой вызов импортированного `CreateServiceW` по VA `0x140056e4e` предваряется записью `0x10` в `[rsp+0x20]`, то есть dwServiceType = `SERVICE_WIN32_OWN_PROCESS`. Это указывает на создание Win32-службы в данном вызове; не исключает других путей установки драйвера. Динамическое разрешение API и все косвенные вызовы не исчерпаны.

`ExensService.exe`: SHA-256 `fe8f677bc03cecaa28d73d79598a305fffde23595799854bc42fa8c1230d0137`; подпись обоих файлов действительна, издатель Exbo North LLC.

## Ограничения live-проверки
`fltmc filters` вернул access denied (0x80070005). `EnumDeviceDrivers` вернул размер списка 202 записей, но все адреса оказались нулевыми, поэтому имена загруженных модулей не получены. Проверка не обнаружила драйвер Exens, но не исключает скрытый, переименованный, вручную загруженный модуль или нераскрытый компонент. В данном проходе новые инструкции сервиса не выполнялись и настройки не менялись.

## Live snapshot — 2026-10-30

Win32_SystemDriver reports 157 entries in Running state. Full CIM snapshot: `loaded-drivers-cim.json`; this is the SCM/CIM view, not proof of every kernel module. No driver with Exens/EXBO/Stalcraft in its name or path was found. A path outside Windows system directories was found for AmneziaVPNSplitTunnel (`C:\Program Files\AmneziaVPN\mullvad-split-tunnel.sys`, valid Mullvad VPN AB signature).

`Win32_ComputerSystem.HypervisorPresent=True`, DeviceGuard `VirtualizationBasedSecurityStatus=2` (running), CPUID leaf 0x40000000 exposed vendor `Microsoft Hv`; leaf 0x40000001 returned 0x31237648. This establishes the exposed interface and OS-reported VBS state, not the identity or absence of all underlying/nested hypervisors. Services hvservice, hvsocketcontrol and vmsmp appear running; hvservice.sys, hvsocketcontrol.sys and vmswitch.sys have valid Microsoft Windows signatures. These facts do not connect them to Exens. HVCI registry scenario `Enabled=0`; do not equate running VBS with running HVCI.

Execution token is medium integrity and Administrators group deny-only. `fltmc filters` access denied; EnumDeviceDrivers exposed 202 zero addresses and no module names. A hidden/manual kernel image is not ruled out. No elevation, configuration change, hypervisor modification or service restart performed.
