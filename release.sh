#!/bin/bash

if [ -z "$1" ]; then
  echo "❌ Error: No version tag provided."
  echo "Usage: ./release.sh v1.0.1"
  exit 1
fi

VERSION=$1

echo "🚀 Preparing release for $VERSION..."

git add .
git commit -m "Release $VERSION"
git tag $VERSION
git push origin main
git push origin $VERSION

echo "✅ Successfully pushed commit and tag $VERSION to GitHub!"
echo "The GitHub Actions workflow will now build and publish your library."