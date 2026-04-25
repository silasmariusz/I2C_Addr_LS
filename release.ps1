param (
    [Parameter(Mandatory=$true, HelpMessage="Enter the version tag (e.g., v1.0.1)")]
    [string]$Version
)

Write-Host "🚀 Preparing release for $Version..." -ForegroundColor Cyan

# Stage all changes
git add .

# Commit, tag, and push
git commit -m "Release $Version"
git tag $Version
git push origin main
git push origin $Version

Write-Host "✅ Successfully pushed commit and tag $Version to GitHub!" -ForegroundColor Green
Write-Host "The GitHub Actions workflow will now build and publish your library." -ForegroundColor Yellow