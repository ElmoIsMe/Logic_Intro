#include <stdio.h>

int main(void) {
int num1, num2;
printf("Please enter number in between -1000 1000:\n");
scanf ("%d %d", &num1, &num2);
if (num1 >= -200 && num1 <= 300) {
    printf("your first number is in between -200 and 300\n");
}
else {
    printf("Your first number is not in between -300 and 200.\n");
}



if (num2 < -400) {
    printf("Your number is less than -400\n");
}
else if (num2 > 400) {
    printf("your second number is greater than 400\n");
}
else {
    printf("your second number is in between -400 and 400\n");
}



if (num1 < 0) {
    printf("Your number is negative\n");
}
else {
    printf("Your number is positive\n");
}



if (num1 != 0) {
    printf("Your number is not zero\n");
}
else {
    printf("Your number is zero\n");
}




if (num1 % 2 == 0) {
    printf("Your number is even\n");
}
else {
    printf("Your number is odd\n");
}
    return 0;
}