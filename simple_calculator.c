#include<stdio.h>
int main(){
    int num1;
    int num2;
    printf("It is a simple calculator that takes two numbers as input from user and performs the basic calculator operations.\n");
    int choice=0;
    printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Modulus\n");
    printf("Enter your choice:");
    scanf("%d\n",&choice);

    printf("Enter first number:");
    scanf("%d",&num1);
    printf("Enter second number:");
    scanf("%d",&num2);

    switch(choice){
        case 1:printf("Addition is:%d",(num1+num2));
        break;
        case 2:printf("Subtraction is:%d",(num1-num2));
        break;
        case 3:printf("Multiplication is:%d",(num1*num2));
        break;
        case 4:if(num2==0){
            printf("The denomenator can never be zero\n");
        }
        else{
            printf("Division is:%d",(num1/num2));
        }
        break;
        case 5:printf("Modulus is:%d",(num1%num2));
        break;
        default:printf("Invalid user input\n");
    }
}