#include <stdio.h>
#include <string.h>
int main(){
    char username[20];
    char passcode[20];
    char stoname[20] = "husnain";
    char stopasscode[20] = "pocket786";
    printf("ENTER THE USERNAME: ");
    scanf(" %s", &username);
    printf("\nENTER THE PASSWORD: ");
    scanf(" %s", &passcode);
    if (strcmp(username, stoname) == 0){
        if(strcmp(passcode, stopasscode) == 0){
            printf("\nLogged in");
        }
        else{
            printf("\nWrong password");
        }
    }
    else{
        printf("\nUsername not found");
    }
    
    
    
    
    return 0;
}
