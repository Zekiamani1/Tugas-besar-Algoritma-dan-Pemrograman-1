# IF1210-Tubes-01

How to use:

because currently the program mainly tested and build on windows, so on the meantime please use gcc on windows. we will upadate this shortly so it can use makefile on linux

how to compile:
open src directory on commandline, and type this to compile

gcc -o main main.c c/ADT/user.c c/ADT/listdinuser.c c/Feature/Handle perintah.c c/Feature/authentication.c c/Feature/initiate.c c/Feature/manajerial.c c/Feature/util.c

currently available command:
 - help
 - login
 - regis(unique username validation hasn't been implemented)
 - logout
 - exit
 - lihatUser (user can be modified for any role like lihatDokter) (only for manager role)
 - cariUser (user can be modified for any role like cariDokter) (only for manager role)
 - lupa_password
