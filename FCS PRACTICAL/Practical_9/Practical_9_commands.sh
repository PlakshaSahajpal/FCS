# Practical 9 - GitHub repository & synchronisation
# Create an EMPTY repository named Git_Practical on github.com first,
# then replace YOUR_REPOSITORY_URL with its HTTPS URL.
cd ~/Git_Practical
git branch -M main
git remote add origin YOUR_REPOSITORY_URL
git remote -v
git push -u origin main

echo "Learning GitHub synchronization" >> README.txt
git add README.txt
git commit -m "Updated project using GitHub"
git push

git fetch origin
git pull origin main

git status
git log --oneline
git remote -v
git branch
