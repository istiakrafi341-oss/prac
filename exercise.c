#include <stdio.h>
int main() {
    int a;
printf("enter the number you want multiplacation table of : ");
    scanf("%d", &a);
    printf("Multiplication table of %d:\n",a);
    for(int i = 1; i <= 10; i+=1) {
        printf("%d x %d = %d\n",a,i, a * i);}
       
     
    return 0;
}