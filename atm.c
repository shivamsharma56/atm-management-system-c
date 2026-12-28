#include <stdio.h>

// Here we declare the functions

void check(bal);
int deposit(bal);
int withdraw(bal);

//defining the functions

// Function to check balance


void check(bal){
    printf("\n====== Check Balance ======\n");
    printf("Your current balance is: %d", bal);
    printf("\n===========================\n");
}


// Function to deposit money

int deposit(bal){
    printf("\n====== Deposit Money ======\n");
    printf("\n Please enter the amount to deposit: ");
    int amount;
    scanf("%d", &amount);

    bal = bal + amount;

    return bal;
    
}


// Function to withdraw money

int withdraw(bal){
    int amount;

    printf("\n ====== Withdraw Money ======\n");

    if(bal == 0){
        
        printf("\n Cash not available");
        return;
    }

    printf("Please Enter amount = \n");
    scanf("%d", &amount);

    if(amount > bal){
        printf("Insufficient Fund");
    }
    else{
        bal = bal - amount;
    }

    return bal;

    


}







int main(){

    int ch;
    int balance = 0;

    while(ch != 4){
    printf("\n============= ATM Management System =============\n");
    printf("\n1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");

    printf("\nPlease select an option: ");
    scanf("%d", &ch);

    switch(ch){

        case 1:
        check(balance);
        break;

        case 2:
        balance = deposit(balance);
        break;

        case 3:
        balance = withdraw(balance);
        break;

        case 4:
        printf("Exit");
        break;

        default:
        printf("Invalid option");
    }

    }

    return 0;
}
