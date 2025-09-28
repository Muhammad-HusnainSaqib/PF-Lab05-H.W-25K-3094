#include <stdio.h>
int main(){
    int a,b,c;
    float disc;
    printf("Quadratic equation is ax^2 + bx + c");
    printf("\nEnter a: ");
    scanf("%d", &a);
    printf("\nEnter b: ");
    scanf("%d", &b);
    printf("\nEnter c: ");
    scanf("%d", &c);
    disc = (b*b)-(4 * a * c);
    if (disc > 0){
        printf("\nEquation have 2 real roots");
    }
    else if(disc == 0){
        printf("\nEquation have 1 real root");
    }
    else{
        printf("\nNo real roots");
    }
    return 0;
}
