# Practical 1 - run these line by line in the Ubuntu (WSL) terminal
# (a) Installation / configuration
#   wsl --install -d Ubuntu        (run in Windows PowerShell as Administrator)
lsb_release -a
sudo apt update
sudo apt upgrade
sudo apt install build-essential
alias ll='ls -la'
ll

# (b) GCC
gcc --version
gcc Practical_1.c                 # produces a.out
gcc Practical_1.c -o hello
./hello

# (c) Time stamping
touch File1.txt
stat File1.txt
touch -a -t 202010192015.16 File1.txt
touch -m -t 202210181920.10 File1.txt
stat File1.txt

# (c) Makefile automation
make
make run
make clean
