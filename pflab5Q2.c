#include <stdio.h>
int main (){
    int power;
    char color;
    printf("is the power on if yes enter 1:");
    scanf("%d", &power);
    if (power == 1){
        printf("\nEnter the traffic light color (r = red, y = yellow, g = green): ");
        scanf(" %c", &color);
        if(color == 'r' || color == 'R'){
            printf("\nStop");
        }
        else if(color == 'y'|| color == 'Y'){
            printf("\nCaution");
        }
        else if(color == 'g' || color == 'G'){
            printf("\nGo");
        }
        else{
            printf("\nWrong input");
        }
    }
    else{
        printf("Power is off");
    }
    return 0;
}
