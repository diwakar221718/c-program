# include <stdio.h>
//Chapter = 3 (conditional and statement)

int main(){
int age;
printf("enter age:");
scanf("%d",&age);

if(age > 18) {
    printf("adult \n");
    printf("they can vote\n");
    printf("they can drive");
}
else {
    printf("not adult \n");
}
 return 0;
}