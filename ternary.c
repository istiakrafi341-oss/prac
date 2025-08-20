#include <stdio.h>
int main() {
    int a;
    printf("Enter age:",a);
    scanf("%d", &a);
    a >= 18 ? printf("the person is adult\n") : printf("the person is not adult\n");
    return 0;
}