# include <stdio.h>
int main(){
    char name[30];
    int age;
    float marks;
    printf("Enter User name --> ");
    scanf("%s",name);
    printf("Enter Age -->");
    scanf("%d",&age);

    printf("Enter the marks --> ");
    scanf("%f",&marks);
    printf("Welcome %s. Age %d and you got %f marks",name,age,marks);


}
