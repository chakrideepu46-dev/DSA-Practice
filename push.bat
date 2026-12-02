@echo off
if "%~1"=="" (
    echo Usage: .\push.bat "Problem Name - Topic"
    exit /b 1
)
git add .
git commit -m "Solved: %~1"
git push origin main
echo Successfully pushed to GitHub!
