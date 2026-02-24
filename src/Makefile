#SYSTEMS PROGRAMMING HW2
#AUTHOR: K MAREMELA
#221030105

#all , clean , main.o , libEncrypt.o  => targets
#main , main.c , libEncrypt.c => dependencies
# gcc -c ... => commands

#THE TARGET COMPILES ALL THE FILES
all: main

main: main.o libEncrypt.o
	gcc main.o libEncrypt.o -o main

main.o: main.c
	gcc -c main.c

libEncrypt.o: libEncrypt.c
	gcc -c libEncrypt.c

clean:
	rm -rf *.o main
