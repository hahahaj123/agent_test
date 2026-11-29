$ErrorActionPreference = "Stop"
$env:Path = "C:\Strawberry\c\bin;" + $env:Path
Push-Location $PSScriptRoot
try {
    & g++ -std=c++17 -O2 -s -static quote_core.cpp -o quote_core_reference.exe
    if ($LASTEXITCODE -ne 0) { throw "g++ failed with exit code $LASTEXITCODE" }
}
finally {
    Pop-Location
}
Get-Item (Join-Path $PSScriptRoot "quote_core_reference.exe") | Select-Object Name,Length
