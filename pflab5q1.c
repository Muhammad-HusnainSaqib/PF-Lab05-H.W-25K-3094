#include <stdio.h>
int main(){
int age;
printf(" Enter your age: ");
scanf("%d", &age);
if(age < 5){
printf("\n Free");
}
else if(age >= 5 || age < 66){
printf("\n Standard Price");
}
else{
printf("/n Discount");
}
return 0;
}
