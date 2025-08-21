#include <stdio.h>
int main() {
    int a;
    printf("enter the value of N:");
    scanf("%d", &a);
    int sum = 0;
    for(int i = 1; i <= a; i++) {
        sum += i;
    }
    printf("The sum of the first %d natural numbers is: %d\n", a, sum);
    return 0;

}