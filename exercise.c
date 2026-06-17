#include <stdio.h>
#define FRACTION_SPHERE (4.0f / 3.0f)
#define PI 3.14159

int main() {

     // Q1
    printf("* *\n");
    printf("*  *\n");

    //  Q2
    float volume; 
    int radius;

     printf("Enter the radius of the sphere: ");
    scanf("%d", &radius);
    volume = (PI) * (FRACTION_SPHERE) * radius * radius * radius;

   
    printf("Volume of the sphere is %.2f\n", volume);

    // Q3
    float amount, tax, total;

     printf("Enter your amount: ");
    scanf("%f", &amount);

    tax = 0.05 * amount;

    total = amount + tax;
   
    printf("The total amount is $%.2f: ", total);


    // Q4
    int x, polynomial, five, four, three, two;
    printf("Enter the value of x: ");
    scanf("%d", &x);
    
    five = x * x * x * x * x;
    four = x * x * x * x;
    three = x * x * x;
    two = x * x;
    polynomial = 3 * five + 2 * four - 5 * three - two + x - 6;

    printf("Polynomial equals: %d\n", polynomial);


    // Q5
    int y, result;
    printf("Enter the volume of y:");
    scanf("%d\n", &y);

    result = ((((3 * y + 2) * y - 5 ) * y - 1) * y + 7 ) * y - 6;
    printf("Result is: %d\n", result);

    // Q6
    int cash, bills, twenties, tens, fives, ones;
    printf("Enter the cash amount: ");
    scanf("%d\n", &cash);

    twenties = cash / 20;
    cash %= 20; 
    tens = cash / 10;
    cash %= 10; 
    fives = cash / 5;
    cash %= 5;
    ones = cash;
    return 0;
}