#include <stdio.h>
#include <math.h>
int main() {
    float side,Sarea;
    printf("the side of the triangle is :",side);
    scanf("%f",&side);
    area=(sqrt(3)/4)*(side*side);
    printf("the area of the equalitrial triangle is : %.2f sq meter\n",area);
    return 0;
}