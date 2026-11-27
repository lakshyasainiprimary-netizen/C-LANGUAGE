/*

PROBLEM STATEMENT : WRITE A BASIC PROGRAM TO OPEN A FILE, INPUT DATA IN IT AND THEN CLOSE THAT FILE :

*/

#include<stdio.h>
#include<stdlib.h>

int main(){
    FILE* fptr;

    char data[20] = "LAKSHYA SAINI";

    fptr = fopen("problem_2.txt", "w");

    if(fptr == NULL) {
        printf("THE FILE IS NOT OPENED\n");

    }else{
        printf("THE FILE IS NOW OPENED\n");

        fputs(data, fptr);
        printf("THE DATA IS ENTERED");
        fclose(fptr);
    }
}