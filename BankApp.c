#include <stdio.h>
struct name {
    char name[20];
    int balance;
    float amount;
};
void function(int a,int b) {
    scanf("%d",&b);
    scanf("%f",&a);
    a*b;
    printf("%d\n",a*b);

}
int main() {
    int m,n;
    struct name bank;
    bank.amount = 15.00;
    bank.balance = 15.00;
    function(bank.amount,bank.balance);
    scanf("%s",&bank.name);
}