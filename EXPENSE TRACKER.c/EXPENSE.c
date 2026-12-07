/*

A SIMPLE EXPENSE TRACKER : 

FEATURES :
1. ADD MONEY
2. ADD FOOD EXPENSES
3. ADD EXTRA EXPENSES
4. DISPLAY SUMMARY
5. EXIT

CONCEPTS : STRUCUTRE, FUNCTIONS, POINTERS, FILE MANAGEMENT

*/


#include<stdio.h>
#include<stdlib.h>

struct money {
    char AccountName[30];
    int InitialBalance;
    int AdditionalMoney;
    int FoodExpense;
    int ExtraExpense;
    int RemainingBalance;    
};

void LoadData(struct money * user1);
void DisplayMenu(void);
void AddMoney(struct money *user1);
void AddFoodExpense(struct money *user1);
void AddExtraExpense(struct money *user1);
void DisplaySummary(struct money *user1);


/*INITIALZES THE ACCOUNT, CONTROLS THE MENU,
AND CALLS THE APPROPRIATE FUNCTIONS BASED ON USER'S CHOICE*/

int main(){
    struct money user1;
    int choice;

    LoadData(&user1);
    
    do {
        DisplayMenu();

        printf("ENTER YOUR CHOICE : ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:

            AddMoney(&user1);
            break;

            case 2:

            AddFoodExpense(&user1);
            break;

            case 3:
            AddExtraExpense(&user1);
            break;

            case 4:
            DisplaySummary(&user1);
            break;

            case 5:
            printf("THANK YOU FOR USING MONEY TRACKER");
            break;

            default :
            printf("PLEASE CHOOSE A VALID CHOICE\n\n");
        }
    
    }while(choice != 5);

        return 0;
}



/*LOADS EXISITING ACCOUNT DATA FROM THE FILE.
IF THE FILE DOES NOT EXIST, CRETES A NEW ACCOUNT AN SAVES IT'S INITIAL DETAILS.*/


void LoadData(struct money *user1) {
    FILE * fptr;

    fptr = fopen("MoneyTracker.txt", "r");

    if(fptr == NULL) {

        printf("YOU'RE A NEW USER\n\n");
        
        printf("ENTER ACCOUNT NAME :");
        scanf("%s", user1->AccountName);

        printf("ENTER INITIAL MONEY : ");
        scanf("%d", &user1->InitialBalance);

        user1->AdditionalMoney = 0;
        user1->FoodExpense = 0;
        user1->ExtraExpense = 0;

        user1->RemainingBalance = user1->InitialBalance + user1->AdditionalMoney - user1->FoodExpense - user1->ExtraExpense;

        fptr = fopen("MoneyTracker.txt", "w");

        if(fptr == NULL) {
            printf("ERROR CRETING A FILE");
            return;
        }

        fprintf(fptr, "%s\n", user1->AccountName);
        fprintf(fptr, "%d\n", user1->InitialBalance);
        fprintf(fptr, "%d\n", user1->AdditionalMoney);
        fprintf(fptr, "%d\n", user1->FoodExpense);
        fprintf(fptr, "%d\n", user1->ExtraExpense);

        fprintf(fptr, "%d", user1->RemainingBalance);
    
        fclose(fptr);

    }else{
        fscanf(fptr, "%s", user1->AccountName);
        fscanf(fptr, "%d", &user1->InitialBalance);
        fscanf(fptr, "%d", &user1->AdditionalMoney);
        fscanf(fptr, "%d", &user1->FoodExpense);
        fscanf(fptr, "%d", &user1->ExtraExpense);
        fscanf(fptr, "%d", &user1->RemainingBalance);
    
        fclose(fptr);
    }
}



//SAVES THE LATEST ACCOUNT INFORMATION INTO MONEY TRACKER :

void SaveData(struct money *user1) {
    FILE *fptr;

    fptr = fopen("MoneyTracker.txt", "w");

    if(fptr == NULL) {
        printf("ERROR OPENING FILE");
        return;
    }

        fprintf(fptr, "%s\n", user1->AccountName);
        fprintf(fptr, "%d\n", user1->InitialBalance);
        fprintf(fptr, "%d\n", user1->AdditionalMoney);
        fprintf(fptr, "%d\n", user1->FoodExpense);
        fprintf(fptr, "%d\n", user1->ExtraExpense);

        fprintf(fptr, "%d", user1->RemainingBalance);

        fclose(fptr);

    }



//ACCEPTS ADDITIONAL MONEY FROM THE USER AND UPDATES THE REMAINING BALANCE:

void AddMoney(struct money *user1) {
    int amount;

    printf("ENTER AMOUNT : ");
    scanf("%d", &amount);

    user1->AdditionalMoney += amount;

    user1->RemainingBalance += amount;

    SaveData(user1);
}



//ACCEPTS FOOD EXPESNES AND UPDATES THE TOTAL EXPENSES AND REMAINING BALANCE :

void AddFoodExpense(struct money *user1) {
    int FoodAmount;

    printf("ENTER FOOD EXPENSE : ");
    scanf("%d", &FoodAmount);

    user1->FoodExpense += FoodAmount;

    user1->RemainingBalance -= FoodAmount;

    SaveData(user1);
}



//ACCEPTS EXTRA EXPENSES AND UPDATES THE TOTAL EXTRA EXPENSES AND REMAINING BALANCE :

void AddExtraExpense(struct money *user1) {
    int ExtraAmount;

    printf("ENTER EXTRA EXPENSES : ");
    scanf("%d", &ExtraAmount);

    user1->ExtraExpense += ExtraAmount;

    user1->RemainingBalance -= ExtraAmount;

    SaveData(user1);

}



//DISPLAYS THE ACCOUNT DETAILS, TOTAL EXPENSES AND REMAINING BALANCE :

void DisplaySummary(struct money *user1) {
    int TotalExpense;

    printf("ACCOUNT NAME : %s\n", user1->AccountName);
    printf("INITIAL BALANCE : %d\n", user1->InitialBalance);
    printf("ADDITIONAL MONEY : %d\n", user1->AdditionalMoney);
    printf("FOOD EXPENSE : %d\n", user1->FoodExpense);
    printf("EXTRA EXPESNE : %d\n", user1->ExtraExpense);

    printf("REMAINING MONEY : %d\n", user1->RemainingBalance);

    TotalExpense = user1->FoodExpense + user1->ExtraExpense;

    printf("TOTAL EXPENSE : %d\n\n", TotalExpense);
}



//DISPLAYS THE AVAILABLE OPERATIONS OF THE MONEY TRACKER :

void DisplayMenu(void) {
    printf("WHAT SERVICE WOULD YOU LIKE TO HAVE ? \n");

    printf("1. ADD MONEY\n2. ADD FOOD EXPENSES\n3. ADD EXTRA EXPENSES\n4. DISPLAY SUMMARY\n5. EXIT\n\n");
}