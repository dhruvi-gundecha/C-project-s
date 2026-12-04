// => importent library's :-
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// => structure's :-
struct ACCOUNT
{
    int userid;
    char username[100];
    int userpassword;
    char branch[100];
    float balance;
    struct ACCOUNT *LINK;
};

// => header pointer :-
struct ACCOUNT *FIRST = NULL;

// => function's :-

// => procedure usage : create new account
void CREATE_ACCOUNT()
{
    struct ACCOUNT *NEW = (struct ACCOUNT *)malloc(sizeof(struct ACCOUNT));
    struct ACCOUNT *POINT = FIRST;

    if (NEW == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("📖 Please enter all valid details:\n");
    printf("-------------------------------------\n");

    printf("1. Enter the userid: ");
    scanf("%d", &NEW->userid);

    printf("2. Enter the username: ");
    scanf("%s", NEW->username);

    printf("3. Enter your PIN: ");
    scanf("%d", &NEW->userpassword);

    printf("4. Enter the balance: ");
    scanf("%f", &NEW->balance);

    printf("5. Enter the branch: ");
    scanf("%s", NEW->branch);

    // Check duplicate USERID
    while (POINT != NULL)
    {
        if (POINT->userid == NEW->userid)
        {
            printf("USERID already exists!\n");
            free(NEW);
            return;
        }

        POINT = POINT->LINK;
    }

    // Insert new account at beginning
    NEW->LINK = FIRST;
    FIRST = NEW;

    printf("Account created successfully!\n");

    return;
}

// => procedure usage : display account
void DISPLAY_ACCOUNT()
{

    if (FIRST == NULL)
    {
        printf("no account's details....\n");
        return;
    }
    int pin, id;

    printf("enter the user id : \n");
    scanf("%d", &id);
    printf("enter the user pin : \n");
    scanf("%d", &pin);

    struct ACCOUNT *POINT = FIRST;

    while (POINT != NULL)
    {
        if (POINT->userid == id && POINT->userpassword == pin)
        {
            printf("-------- account details :- --------\n");
            printf("1. ACCOUNT ID       : %d \n", POINT->userid);
            printf("2. ACCOUNT NAME     : %s \n", POINT->username);
            printf("3. ACCOUNT PIN      : %d \n", POINT->userpassword);
            printf("4. ACCOUNT BRANCH   : %s \n", POINT->branch);
            printf("----------------------------------------\n");
            printf("5. ACCOUNT BALANCE  : %0.2f \n", POINT->balance);
            printf("----------------------------------------\n");
            return;
        }
        POINT = POINT->LINK;
    }

    printf("your account not found.....\n");
    return;
}

// => procedure usage : deposit money in account
void DEPOSIT_ACCOUNT()
{
    int id, pin;
    float money;
    printf("----- enter the account details ----- \n");
    printf(" enter the account id : \n");
    scanf("%d", &id);
    printf(" enter the account pin : \n");
    scanf("%d", &pin);

    if (FIRST == NULL)
    {
        printf("account details are empty....\n");
        return;
    }

    struct ACCOUNT *POINT = FIRST;
    while (POINT != NULL)
    {
        if (POINT->userid == id && POINT->userpassword == pin)
        {
            printf(" enter how much money you want to deposit in your account 💵: \n");
            scanf("%f", &money);

            POINT->balance = (POINT->balance) + money;
            printf("MONEY DEPOSITED successfully !!!🤩\n");
            return;
        }
        POINT = POINT->LINK;
    }
    printf("your account not found.....!\n");
    return;
}

// => procedure usage : withdraw money in account
void WITHDRAW_ACCOUNT()
{
    int id, pin;
    float money;
    printf("----- enter the account details ----- \n");
    printf(" enter the account id : \n");
    scanf("%d", &id);
    printf(" enter the account pin : \n");
    scanf("%d", &pin);

    if (FIRST == NULL)
    {
        printf("account details are empty....\n");
        return;
    }

    struct ACCOUNT *POINT = FIRST;
    while (POINT != NULL)
    {
        if (POINT->userid == id && POINT->userpassword == pin)
        {
            printf(" enter how much money you want to withdraw from account 💵: \n");
            scanf("%f", &money);

            if (money > POINT->balance)
            {
                printf("sorry ! you have not enough balance...\n");
            }
            else
            {
                POINT->balance = (POINT->balance) - money;
                printf("MONEY WITHDRAW successfully !!!🤩\n");
            }

            return;
        }
        POINT = POINT->LINK;
    }
    printf("your account not found.....!\n");
    return;
}

// => procedure usage : search account :-
void SERACH_ACCOUNT()
{

    if (FIRST == NULL)
    {
        printf("no account's details....");
        return;
    }
    int pin, id;

    printf("enter the user id : \n");
    scanf("%d", &id);
    printf("enter the user pin : \n");
    scanf("%d", &pin);

    struct ACCOUNT *POINT = FIRST;

    while (POINT != NULL)
    {
        if (POINT->userid == id && POINT->userpassword == pin)
        {
            printf("-------- account details :- --------\n");
            printf("1. ACCOUNT ID       : %d \n", POINT->userid);
            printf("2. ACCOUNT NAME     : %s \n", POINT->username);
            printf("----------------------------------------\n");
            printf("3. ACCOUNT BALANCE  : %0.2f \n", POINT->balance);
            printf("----------------------------------------\n");
            return;
        }
        POINT = POINT->LINK;
    }

    printf("your account not found.....\n");
    return;
}

// => procedure usage : update account :-
void UPDATE_ACCOUNT()
{

    if (FIRST == NULL)
    {
        printf("no account's details....");
        return;
    }
    int pin, id;

    printf("enter the user id : \n");
    scanf("%d", &id);
    printf("enter the user pin : \n");
    scanf("%d", &pin);

    struct ACCOUNT *POINT = FIRST;

    while (POINT != NULL)
    {
        if (POINT->userid == id && POINT->userpassword == pin)
        {
            int choice;
            printf("📖 Please enter your choice :\n");
            printf("-------------------------------------\n");
            printf("1. username : \n");
            printf("2. pin : \n");
            printf("3. branch : \n");
            scanf("%d", &choice);
            switch (choice)
            {
            case 1:
                printf("1. Enter the new username: ");
                scanf("%s", POINT->username);
                break;
            case 2:
                printf("2. Enter your new PIN: ");
                scanf("%d", &POINT->userpassword);
                break;
            case 3:
                printf("3. Enter the new branch: ");
                scanf("%s", POINT->branch);
                break;
            default:
                printf("invalid choice...\n");
                break;
            }
            printf("------YOUR DETAILS ARE UPDATED------\n");

            return;
        }
        POINT = POINT->LINK;
    }

    printf("your account not found.....\n");
    return;
}

// => procedure usage : delete account :-
void DELETE_ACCOUNT()
{
    if (FIRST == NULL)
    {
        printf("no account's details....\n");
        return;
    }

    int pin, id;

    printf("enter the user id : \n");
    scanf("%d", &id);

    printf("enter the user pin : \n");
    scanf("%d", &pin);

    struct ACCOUNT *DEL = FIRST;
    struct ACCOUNT *PRE = NULL;

    while (DEL != NULL)
    {
        if (DEL->userid == id && DEL->userpassword == pin)
        {
            if (PRE == NULL)
            {
                FIRST = DEL->LINK;
            }
            else
            {
                PRE->LINK = DEL->LINK;
            }

            free(DEL);

            printf("account deleted successfully....\n");
            return;
        }

        PRE = DEL;
        DEL = DEL->LINK;
    }

    printf("your account not found or invalid pin.....\n");
}

// => procedure uasge : check balance :-
void CHECK_BALANCE()
{
    if (FIRST == NULL)
    {
        printf("no account's details....");
        return;
    }
    int pin, id;

    printf("enter the user id : \n");
    scanf("%d", &id);
    printf("enter the user pin : \n");
    scanf("%d", &pin);

    struct ACCOUNT *POINT = FIRST;

    while (POINT != NULL)
    {
        if (POINT->userid == id && POINT->userpassword == pin)
        {
            printf("ACCOUNT BALANCE  : %0.2f \n", POINT->balance);
            return;
        }
        POINT = POINT->LINK;
    }

    printf("your id or pin is invalid....\n");
    return;
}
// => main function's :-
int main()
{
    printf("--------------🏦 BANK MANAGE-MENT SYSTEM 🏦--------------\n");
    int choice;

    while (1)
    {
        printf("--------------------------------\n");
        printf("enter the choice you want : \n");
        printf("--------------------------------\n");
        printf("1. create new account : \n");
        printf("2. deposit money : \n");
        printf("3. withdraw money : \n");
        printf("4. search account details : \n");
        printf("5. update account details : \n");
        printf("6. delete account details : \n");
        printf("7. display account details : \n");
        printf("8. check account balance : \n");
        printf("9. quit : \n");
        printf("--------------------------------\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            CREATE_ACCOUNT();
            break;
        case 2:
            DEPOSIT_ACCOUNT();
            break;
        case 3:
            WITHDRAW_ACCOUNT();
            break;
        case 4:
            SERACH_ACCOUNT();
            break;
        case 5:
            UPDATE_ACCOUNT();
            break;
        case 6:
            DELETE_ACCOUNT();
            break;
        case 7:
            DISPLAY_ACCOUNT();
            break;
        case 8:
            CHECK_BALANCE();
            break;
        case 9:
            printf("------------------------------\n");
            printf("thank you....\n");
            return 0;
            break;
        default:
            printf("invalid choice....\n");
            break;
        }
    }
}