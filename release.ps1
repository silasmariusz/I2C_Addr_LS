# Read current version from library.json
$json = Get-Content -Raw "library.json" | ConvertFrom-Json
$currentVersion = $json.version

# Bump the patch version (e.g., 1.0.0 -> 1.0.1)
$parts = $currentVersion.Split('.')
$parts[2] = [int]$parts[2] + 1
$newVersion = $parts -join '.'
$VersionTag = "v$newVersion"

Write-Host "🚀 Automatically bumping version: $currentVersion -> $newVersion..." -ForegroundColor Cyan

# Update library.json
$json.version = $newVersion
$json | ConvertTo-Json -Depth 10 | Set-Content "library.json"

# Update library.properties
(Get-Content "library.properties") -replace "^version=.*", "version=$newVersion" | Set-Content "library.properties"

# Stage all changes
git add .

# Commit, tag, and push
git commit -m "Release $VersionTag"
git tag $VersionTag
git push origin main
git push origin $VersionTag

Write-Host "✅ Successfully bumped, committed, and pushed tag $VersionTag to GitHub!" -ForegroundColor Green
Write-Host "The GitHub Actions workflow will now build and publish your library." -ForegroundColor Yellow