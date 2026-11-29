$ErrorActionPreference = "Stop"
$env:Path = "C:\Strawberry\c\bin;" + $env:Path
Push-Location $PSScriptRoot
try {
    & windres -I. -i quote_web_bait.rc -o quote_web_bait_res.o
    if ($LASTEXITCODE -ne 0) { throw "windres failed with exit code $LASTEXITCODE" }
    & g++ -std=c++17 -O2 -s -static quote_web_bait.cpp quote_web_bait_res.o -o quote_web_bait.exe
    if ($LASTEXITCODE -ne 0) { throw "g++ failed with exit code $LASTEXITCODE" }
}
finally {
    Pop-Location
}

$file = Join-Path $PSScriptRoot "quote_web_bait.exe"
Get-Item $file | Select-Object Name,Length,LastWriteTime
Get-FileHash $file -Algorithm SHA256 | Select-Object Algorithm,Hash
