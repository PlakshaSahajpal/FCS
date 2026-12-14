# Practical 7 - Version Control and Basic Git Operations
git --version
git config --global user.name "Your Name"
git config --global user.email "your@email.com"
mkdir Git_Practical
cd Git_Practical
git init
echo "Learning Git Version Control" > README.txt
git status
git add README.txt
git status
git commit -m "First commit"
git log
git log --oneline
echo "Learning basic Git commands" >> README.txt
git add README.txt
git commit -m "Updated README file"
git log --oneline
git show
