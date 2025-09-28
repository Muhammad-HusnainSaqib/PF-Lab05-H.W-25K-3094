#include <stdio.h>
int main(){
    char room, action;
    printf("Which room needs to be operated (L = livingroom, K = Kitchen): ");
    scanf(" %c", &room);
    printf("Which action needs to be done (L = lights, T = Thermostat): ");
    scanf(" %c", &action);
    switch(room){
        case 'L': case 'l':
            switch(action) {
                case 'l':
                case 'L':
                    printf("Adjusting ambient lighting");
                    break;

                case 't':
                case 'T':
                    printf("Setting living room temperature.");
                    break;

                default:
                    printf("Wrong input");
                    break;
}
        break;
        case 'K': case 'k':
           switch(action) {
                case 'l':
                case 'L':
                    printf("Turning on bright task lighting.");
                    break;

                case 't':
                case 'T':
                    printf("Setting kitchen temperature.");
                    break;

                default:
                printf("Wrong input");
                break;
}

        break; 
        default: printf("Wrong input");
                 break;   
    }        
    return 0;
}
