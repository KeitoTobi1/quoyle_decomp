param(
    [string]$OutDir = "build/base"
)

$ErrorActionPreference = "Stop"
New-Item -ItemType Directory -Force -Path $OutDir | Out-Null

$cxx = if (Get-Command g++ -ErrorAction SilentlyContinue) { "g++" }
       elseif (Get-Command clang++ -ErrorAction SilentlyContinue) { "clang++" }
       else { throw "No C++ compiler (g++ or clang++) found in PATH." }

foreach ($f in (Get-ChildItem "src\*.cpp" | Sort-Object Name)) {
    $obj = Join-Path $OutDir "$($f.BaseName).o"
    & $cxx -m32 -O2 -fpermissive -w -c -Iinclude $f.FullName -o $obj
    if ($LASTEXITCODE -ne 0) {
        throw "Compilation failed for $($f.Name)"
    }
}
Write-Host "Built all object files into $OutDir"
