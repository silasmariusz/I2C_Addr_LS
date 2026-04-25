#!/bin/bash

# Extract current version from library.json
CURRENT_VERSION=$(grep -o '"version": "[^"]*' library.json | grep -o '[^"]*$')

# Split into array and bump patch version
IFS='.' read -ra VER_PARTS <<< "$CURRENT_VERSION"
PATCH=${VER_PARTS[2]}
PATCH=$((PATCH + 1))
NEW_VERSION="${VER_PARTS[0]}.${VER_PARTS[1]}.${PATCH}"
VERSION_TAG="v$NEW_VERSION"

echo "🚀 Automatically bumping version: $CURRENT_VERSION -> $NEW_VERSION..."

# Update config files
sed -i "s/\"version\": \"$CURRENT_VERSION\"/\"version\": \"$NEW_VERSION\"/" library.json
sed -i "s/^version=.*/version=$NEW_VERSION/" library.properties

# Stage all changes
git add .
git commit -m "Release $VERSION_TAG"
git tag $VERSION_TAG
git push origin main
git push origin $VERSION_TAG

echo "✅ Successfully bumped, committed, and pushed tag $VERSION_TAG to GitHub!"
echo "The GitHub Actions workflow will now build and publish your library."