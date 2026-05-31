#include <stdio.h>

int main(void) {
    // 1. Struktur tərifini main-in daxilinə yerləşdirdik (CLion xəta verməsin deyə)
    struct account {
        int accountnumber;
        double balance;
    };

    struct account myAccount;

    // 2. Hesabın yaradılması və ilkin balansın daxil edilməsi
    printf("----Bank account----\n");
    printf("enter the account number\n");
    scanf("%d", &myAccount.accountnumber);

    printf("Enter initial balance: ");
    scanf("%lf", &myAccount.balance);

    printf("\nAccount created successfully!\n");
    printf("Account No: %d, Balance: %.2f AZN\n", myAccount.accountnumber, myAccount.balance);

    // 3. Ödəniş (Payment) hissəsi
    double paymentAmount;
    printf("\nEnter payment amount (Odenis meblegini daxil edin): ");
    scanf("%lf", &paymentAmount);

    // Məntiqi yoxlama: Balans ödəniş üçün yetərlidirmi?
    if (myAccount.balance >= paymentAmount) {
        myAccount.balance = myAccount.balance - paymentAmount; // Balansdan pul çıxılır
        printf("Payment successful! (Odenis ugurludur!)\n");
        printf("Remaining balance: %.2f AZN\n", myAccount.balance);
    } else {
        printf("Payment failed! Insufficient funds (Balans kifayet deyil).\n"); // Pul çatmayanda
    }

    return 0;
}