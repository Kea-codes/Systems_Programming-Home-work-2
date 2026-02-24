#include "libEncrypt.h"

#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>


//THE FUNCTION MUST REVERSE THE  STRINGS
//student number , name , surname
void reversestring(char rev_output[]){

    int length = strlen(rev_output);
    char temp;

    for(int i = 0; i < length / 2; i++)
    {
        temp = rev_output[i];
        rev_output[i] = rev_output[length - 1 - i];
        rev_output[length - 1 - i] = temp;
    }

}