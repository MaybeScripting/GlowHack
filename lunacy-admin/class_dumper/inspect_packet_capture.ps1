$ErrorActionPreference='Stop'
$dir='C:\Users\Dev\Desktop\Lynacy\lunacy-admin\class_dumper\out\packet-capture-29736'
New-Item -Path $dir -ItemType Directory -Force | Out-Null
try { @(Get-NetUDPEndpoint -OwningProcess 29736 -ErrorAction Stop | Select-Object LocalAddress,LocalPort,OwningProcess) | ConvertTo-Json | Set-Content -LiteralPath "$dir\endpoints.json" -Encoding UTF8 } catch { $_.ToString() | Set-Content -LiteralPath "$dir\endpoint-error.txt" }
& pktmon status 2>&1 | Out-File -LiteralPath "$dir\status.txt" -Encoding utf8
& pktmon filter list 2>&1 | Out-File -LiteralPath "$dir\filters.txt" -Encoding utf8
& netstat -ano -p udp | Select-String '29736' | Out-File -LiteralPath "$dir\netstat.txt" -Encoding utf8
