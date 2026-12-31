#include <stdio.h>

int main()
{
    int withdrawalAmount, bills1000, bills500, bills100, bills50, totalPieceOfPaper, balanceLeft;
    int choice = 1, transaction = 0;

    printf("===== AUTOMATED TELLER MACHINE =====\n");
    printf("\"Attention this machine can only disperse 1000, 500, 100 and 50 bills\" ");
    printf("\n");

        while (choice == 1)
    {
        printf("Enter Withdrawal Amount (PHP): ");

        if (scanf("%d", &withdrawalAmount) != 1)
        {
            printf("\n[ERROR] Invalid input. Please enter a numeric amount.\n\n");
            while (getchar() != '\n');
            continue;
        }
        else if (withdrawalAmount <= 0 || withdrawalAmount % 50 != 0)
        {
            printf("\n[ERROR] Amount must be greater than 0 and divisible by 50.\n\n");
        }
        else
        {
            transaction++;

            bills1000 = withdrawalAmount / 1000;
            balanceLeft = withdrawalAmount % 1000;

            bills500 = balanceLeft / 500;
            balanceLeft = balanceLeft % 500;

            bills100 = balanceLeft / 100;
            balanceLeft = balanceLeft % 100;

            bills50 = balanceLeft / 50;
            totalPieceOfPaper = bills1000 + bills500 + bills100 + bills50;

            printf("\n======================================\n");
            printf("| CASH DISPENSING SUMMARY            |\n");
            printf("======================================\n");
            printf("| 1000 Bills     : %17d |\n", bills1000);
            printf("| 500 Bills      : %17d |\n", bills500);
            printf("| 100 Bills      : %17d |\n", bills100);
            printf("| 50 Bills       : %17d |\n", bills50);
            printf("--------------------------------------\n");
            printf("| TOTAL PIECES OF BILLS: %11d |\n", totalPieceOfPaper);
            printf("======================================\n\n");
        }

        printf("Do you want to make another transaction? (1. YES or 2. NO): ");
        while (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2))
        {
            printf("[ERROR] Invalid choice. Please enter 1 for YES or 2 for NO: ");
            while (getchar() != '\n');
        }
        printf("\n");
    }

    printf("======================================\n");
    printf("Thank you for using our machine!\n");
    printf("Total valid transactions made: %d\n", transaction);
    printf("======================================\n");

    return 0;
}
