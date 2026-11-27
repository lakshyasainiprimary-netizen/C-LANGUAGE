/*

PROBLEM STATEMENT : 

MAKE A BANK ACCOUNT FOR 5 PERSONS HAVING DETAILS : 
ACCOUNT NAME, BANK NAME, ACCOUNT NUMBER AND BALANCE GIVEN BY THE UER.

STORE ALL THE DETAILS IN 5 DIFFERENT FILES(ONE FILE EACH PERSON).

*/


#include <stdio.h>

#define MAX 5

struct BankAccount {
    char AccountName[50];
    char BankName[50];
    long long AccountNumber;
    float Balance;
};

int main() {

    struct BankAccount person[MAX];
    FILE *fp;
    char filename[30];

    // Taking details of 5 persons
    for(int i = 0; i < MAX; i++) {

        printf("\nENTER DETAILS OF PERSON %d\n", i + 1);

        printf("Account Name: ");
        scanf(" %49[^\n]", person[i].AccountName);

        printf("Bank Name: ");
        scanf(" %49[^\n]", person[i].BankName);

        printf("Account Number: ");
        scanf("%lld", &person[i].AccountNumber);

        printf("Balance: ");
        scanf("%f", &person[i].Balance);

        // Creating a separate file for each person
        sprintf(filename, "Person%d.txt", i + 1);

        fp = fopen(filename, "w");

        if(fp == NULL) {
            printf("Error creating file!\n");
            return 1;
        }

        // Writing details into the file
        fprintf(fp, "ACCOUNT DETAILS\n");
        fprintf(fp, "-------------------------\n");
        fprintf(fp, "Account Name: %s\n", person[i].AccountName);
        fprintf(fp, "Bank Name: %s\n", person[i].BankName);
        fprintf(fp, "Account Number: %lld\n", person[i].AccountNumber);
        fprintf(fp, "Balance: %.2f\n", person[i].Balance);

        fclose(fp);

        printf("Details saved in %s successfully!\n", filename);
    }

    printf("\nAll 5 account files created successfully!\n");

    return 0;
}
