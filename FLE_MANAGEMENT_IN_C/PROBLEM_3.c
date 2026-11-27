/*

PROBLEM STATEMENT : 

MAKE A BANK ACCOUNT FOR ONE PERSON HAVING DETAILS : 
ACCOUNT NAME, BANK NAME, ACCOUNT NUMBER AND BALANCE GIVEN BY THE UER.

STORE ALL THE DETAILS IN A FILE.

*/

#include<stdio.h>
#include<stdlib.h>

struct account {
    char AccountName[20]; char BankName[20];//VARIABLE DECLARATION
    int AccountNumber; int AccountBalance;
};

int main(){
    struct account acc;

    FILE * fptr;

    //CREATING-OPENING FILE :

    fptr = fopen("Account1.txt", "w");

    //CONDITION CHECK FOR FILE :

    if(fptr == NULL) {
        printf("FILE CAN'T BE OPENED");

    }

    //TAKING INPUT FROM USER :

    printf("ENTER AccountName : ");
    scanf("%s", acc.AccountName);

    printf("ENETR BANK NAME : ");
    scanf("%s", acc.BankName);

    printf("ENTER ACCOUNT NUMBER : ");
    scanf("%d", &acc.AccountNumber);

    printf("ENTER ACCOUNT BALANCE : ");
    scanf("%d", &acc.AccountBalance);

    //DATA ENTERED IN THE FILE :

    fprintf(fptr, "AccountName : %s\nBankName : %s\nAccountNumber : %d\nAccountBalance : %d\n", acc.AccountName, acc.BankName, acc.AccountNumber, acc.AccountBalance);

    //FILE CLOSING :

    fclose(fptr);
}