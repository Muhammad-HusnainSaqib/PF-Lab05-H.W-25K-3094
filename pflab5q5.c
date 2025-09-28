#include <stdio.h>
int main(){
    int hasPrerequisite,isCourseFull;
    printf("Have you completed the prerequisite (1 if yes , else 0): ");
    scanf("%d", &hasPrerequisite);
    printf("Are seats left in course (1 if yes , else 0): ");
    scanf("%d", &isCourseFull);
    if(hasPrerequisite == 1 && isCourseFull == 1){
        printf("Enrolled sucessfully");
    }
    else if(hasPrerequisite == 0 && isCourseFull == 1){
        printf("Cannot enroll: Prerequisite missing");
    }
    else if(hasPrerequisite == 1 && isCourseFull == 0){
        printf("Cannot enroll: Course is full");
    }
    else if(hasPrerequisite == 0 && isCourseFull == 0){
        printf("Cannot enroll: Course is full and prerequisite missing");
    }
    else{
        printf("Wrong input");
    }
    return 0;
}
