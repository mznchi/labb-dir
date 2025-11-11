//SIBALA, MHARK SYMON A. DIT 1-2
#include <stdio.h>

int main() {
   int a = 10, b = 20, c = 30;
   int sum = a + b;
   int diff = c - a;
   int prod = b * c;
   int quot = c / a;

    printf("Addition: %d\n", sum);
    printf("Subtraction: %d\n", diff);
    printf("Multiplication: %d\n", prod);
    printf("Division: %d\n", quot);

    if (sum == 30 && diff == 20) {
    printf("Both conditions are true.\n");
    } else { 
     printf("The conditions are false.\n");
}

    if (prod > 500 || quot > 5) {  
    printf("At least one of the conditions are true.\n");
}

    if (!(diff < 15)) {
    printf("The negation condition is true.\n");
    }

    a += 5;
    b *= 2;
    c -= 10;


    return 0;
}