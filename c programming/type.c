#include <stdio.h>

int main(void) {
    int age = 21;               // integer variable
    float salary = 55000.50f;   // floating-point variable
    double pi = 3.1415926535;   // higher precision float
    char grade = 'A';           // character

    printf("age = %d\n", age);            // prints integer
    printf("salary = %.2f\n", salary);    // prints float with 2 decimals
    printf("pi = %.6f\n", pi);            // prints double with 6 decimals
    printf("grade = %c\n", grade);        // prints char
    return 0;
}
