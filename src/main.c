//AUTHOR: K MAREMELA 
// 221030105
// SYSTEMS PROGRAMMING

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>

#include "libEncrypt.h"// ENCLUDING A HEADER FILE


int main(){

    //  uj student number is only 9 characters
    char studentNum[30] = "";
    // Surname
    char Surname[30] = "";
    // name
    char name[30] = "";
    // AGE IS AN INTEGER
    int age = 0;
    

    printf("ENTER YOUR SURNAME: ");
    fgets(Surname, sizeof(Surname), stdin);
    Surname[strlen(Surname) - 1] = '\0'; //TAKING OUT THE \n that i s caused by fgets

    //getchar();
    printf("ENTER YOUR NAME: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0'; //TAKING OUT THE \n that i s caused by fgets

    //reads in user input inform of personal information
    printf("ENTER YOUR STUDENT NUMBER: ");
    fgets(studentNum, sizeof(studentNum), stdin);
    studentNum[strlen(studentNum) - 1] = '\0';

    printf("ENTER YOUR AGE: ");
    scanf("  %d", &age);
    
    
    //PRINTING OUT THE OUTPUT
    printf("\n------------------------------");
    printf("\nHEYY!! %s %s\nYour are %d years old\nYour Uj student num is %s\n", name, Surname , age, studentNum);
    
    //REVERSING THE 
    printf("------------------------------");
    reversestring(studentNum);
    reversestring(Surname);
    reversestring(name);

    printf("\nNAME IN REVERSE: %s\nSURNAME IN REVERSE: %s\nSTUDENT NO IN REVERSE: %s\n", name, Surname, studentNum);

    return 0;
}