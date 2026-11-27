/*

PTOBLEM STATEMENT :

MAKE A BANK ACCOUNT FOR SINGLE PERSON, STORE NAME WITHDRWAL AMT, DEPOSITE AMT IN A FILE,
THEN MAKE TWO FUNCTIONS, DEPOSITE WITH IDENTIFIER 'D' AND WITHDRWAL WITH IDENTIFIER 'W',
THEN AT LAST PRINT THE BALANCE BASED ON IF PERSON HAS DEPOSITED OR WITHDRAWLED ANY AMOUNT.

*/




#include <stdio.h>

struct BankAccount {
    char Name[50];
    double Balance; // Use double for better currency precision
};

// Helper function to clear leftover characters in the input buffer
void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void Deposit(struct BankAccount *p, FILE *fp) {
    double amount;
    printf("Enter deposit amount: ");
    
    if (scanf("%lf", &amount) != 1) {
        printf("Invalid input! Please enter a number.\n");
        clearBuffer();
        return;
    }
    clearBuffer();

    if (amount > 0) {
        p->Balance += amount;
        fprintf(fp, "Deposit Amount: %.2f\n", amount);
        printf("Successfully deposited %.2f\n", amount);
    } else {
        printf("Invalid deposit amount!\n");
    }
}

void Withdrawal(struct BankAccount *p, FILE *fp) {
    double amount;
    printf("Enter withdrawal amount: ");
    
    if (scanf("%lf", &amount) != 1) {
        printf("Invalid input! Please enter a number.\n");
        clearBuffer();
        return;
    }
    clearBuffer();

    if (amount > 0 && amount <= p->Balance) {
        p->Balance -= amount;
        fprintf(fp, "Withdrawal Amount: %.2f\n", amount);
        printf("Successfully withdrew %.2f\n", amount);
    } else {
        printf("Invalid amount or insufficient balance!\n");
    }
}

int main() {
    struct BankAccount person;
    FILE *fp;
    char choice;

    printf("Enter account holder name: ");
    scanf(" %49[^\n]", person.Name);
    clearBuffer();

    printf("Enter initial balance: ");
    if (scanf("%lf", &person.Balance) != 1 || person.Balance < 0) {
        printf("Invalid initial balance!\n");
        return 1;
    }
    clearBuffer();

    fp = fopen("BankAccount.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "ACCOUNT DETAILS\n");
    fprintf(fp, "----------------------\n");
    fprintf(fp, "Account Holder: %s\n", person.Name);
    fprintf(fp, "Initial Balance: %.2f\n", person.Balance);

    // Loop allows multiple transactions in one session
    do {
        printf("\nEnter D for Deposit, W for Withdrawal, or Q to Quit: ");
        scanf(" %c", &choice);
        clearBuffer(); // Prevents extra typed letters from breaking the next scanf

        if (choice == 'D' || choice == 'd') {
            Deposit(&person, fp);
        } else if (choice == 'W' || choice == 'w') {
            Withdrawal(&person, fp);
        } else if (choice != 'Q' && choice != 'q') {
            printf("Invalid choice!\n");
        }
    } while (choice != 'Q' && choice != 'q');

    fprintf(fp, "Final Balance: %.2f\n", person.Balance);
    fclose(fp);

    printf("\n----- ACCOUNT SUMMARY -----\n");
    printf("Account Holder: %s\n", person.Name);
    printf("Final Balance: %.2f\n", person.Balance);

    return 0;
}
