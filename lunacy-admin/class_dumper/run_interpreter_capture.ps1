$ErrorActionPreference = 'Stop'
$capturePython = 'C:\Users\Dev\AppData\Local\Programs\Python\Python312\python.exe'
$captureOutput = 'out/vector-followup-29736/interpreter-templates-' + (Get-Date -Format 'yyyyMMdd-HHmmss-fff') + '.json'
$captureArguments = @(
    'capture_interpreter_dispatch.py',
    '--source', 'out/vector-geometry-29736/native.json',
    '--out', $captureOutput
)
$captureProcess = Start-Process -FilePath $capturePython -ArgumentList $captureArguments -WorkingDirectory $PSScriptRoot -Verb RunAs -WindowStyle Hidden -Wait -PassThru
if ($captureProcess.ExitCode -ne 0) {
    throw "Read-only capture failed (exit $($captureProcess.ExitCode)); inspect $captureOutput"
}
Write-Output (Join-Path $PSScriptRoot $captureOutput)
