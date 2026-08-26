#include <stdio.h>
float deposit_money(float account_balance, float deposit_amount);
float withdraw_money(float account_balance, float withdraw);
float display_balance(float account_balance);

int main(){
    float account_balance, deposit, new_balance, withdraw;
    int option;

    printf("########## BANKING SYSTEM ##########\n");
    printf("\n########## Welcome to the Banking System! ##########\n");
    printf("Enter intial Account balance: ");
    scanf(" %f", &account_balance);

   do{

    while(account_balance<0){
        printf("Initial account balance can not be negative Brokie!!\n");
        printf("Enter intial Account balance: ");
        scanf(" %f", &account_balance);
    }

    printf("\n########## OPTION MENU ##########");
    printf("\n1. Deposit Money\n2. Withdraw Money\n3. Display Balance\n4. Exit");
    printf("\nSelect an option (1-4): ");
    scanf(" %d", &option);

    if(option == 1){
        printf("Enter your Deposit: ");
        scanf(" %f", &deposit);

        account_balance = deposit_money(account_balance, deposit);
        printf("Your New account balance is %.2f\n", account_balance);
        
    }else if(option == 2){
        printf("Enter your withdraw: ");
        scanf(" %f", &withdraw);

        account_balance = withdraw_money(account_balance, withdraw);
        printf("Your New account balance is %.2f\n", account_balance);

    }else if(option == 3){
    display_balance(account_balance);

    }else if(option == 4){
        printf("\nYou have exited the program");
    }else{
        
    }
   }while (option != 4);
    return 0;
}

float deposit_money(float account_balance, float deposit_amount){
    
    float new_balance = (account_balance + deposit_amount);
    return new_balance;
}

float withdraw_money(float account_balance, float withdraw_amount){
    
    while (withdraw_amount > account_balance){
        printf("You have insufficient funds\n");
        printf("Enter your withdraw: ");
        scanf(" %f", &withdraw_amount);
    }
    
    while (withdraw_amount < 0){
        printf("Your withdrawal must be positive\n");
        printf("Enter your withdraw: ");
        scanf(" %f", &withdraw_amount);
    }

    

    float new_balance = (account_balance - withdraw_amount);
    return new_balance;
}

float display_balance(float account_balance){
        printf("Your account balance is %.2f\n", account_balance);

}