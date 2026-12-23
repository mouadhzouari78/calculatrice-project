#include <stdio.h>

void print_calculator(const char display[])
{
    printf(" _____________________\n");
    printf("|  _________________  |\n");
    printf("| | %s               | |\n", display);
    printf("| |_________________| |\n");
    printf("|  ___ ___ ___   ___  |\n");
    printf("| | 7 | 8 | 9 | | + | |\n");
    printf("| |___|___|___| |___| |\n");
    printf("| | 4 | 5 | 6 | | - | |\n");
    printf("| |___|___|___| |___| |\n");
    printf("| | 1 | 2 | 3 | | x | |\n");
    printf("| |___|___|___| |___| |\n");
    printf("| | . | 0 | = | | / | |\n");
    printf("| |___|___|___| |___| |\n");
    printf("|_____________________|\n");
}

int addition(int a, int b);
int soustraction(int a, int b);
int multiplication(int a, int b);
int division(int a, int b);
int appliqueop(char op, int a, int b);

int main(void)
{
    int a;
    char operator;
    int b;
    char display[50] = "0";

    print_calculator(display);
    printf("Enter a number: ");
    scanf("%d",& a);
    sprintf(display, "%d", a);
    print_calculator(display);
    printf("enter operator: ");
    scanf(" %c", &operator);
    sprintf(display, "%d %c", a, operator);
    print_calculator(display);
    printf("Enter second number: ");
    scanf("%d",& b);
    sprintf(display, "%d %c %d", a, operator, b);
    print_calculator(display);
    if (operator == '/' && b == 0) {
        sprintf(display, "Error: Division by zero");
        print_calculator(display);
    } else {
        sprintf(display, "%d %c %d = %d", a, operator, b, appliqueop(operator, a, b));
        print_calculator(display);
    }
    
    char ch;
    printf("donner equation sans parenthese",ch);
    scanf("%c",&ch);
    
    return 0;
}
int appliqueop(char op,int a,int b){
    if(op=='+'){
        return addition(a,b);
    }
    if(op=='*' || op=='x'){
        return multiplication(a,b);
    }
    if(op=='/'){
        return division(a,b);
    }
    if(op=='-'){
        return soustraction(a,b);
    }
    return 0;
}


























































int addition(int a, int b){
    return a+b;
}
int soustraction(int a,int b){
    return a-b;
}
int multiplication(int a,int b){
    return a*b;
}
int division(int a,int b){
    if (b==0) {
        return 0;
    }
    return a/b;
}