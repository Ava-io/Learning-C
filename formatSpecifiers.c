#include <stdio.h>

int main(void) {
    int i, j;
    float x, y;
    int num1, denom1, num2, denom2, result_num, result_denom;

    i = 40;
    x = 345.21f;

    printf("|%d|%5d|%-5d|%-5.3d|\n", i, i, i, i);
    printf("|%10.3f|%10.3e|%-10g|\n", x, x, x);

    scanf("%d%d%f%f", &i, &j, &x, &y);

    printf("Enter first fraction: ");
    scanf("%d/%d", &num1, &denom1);

    printf("Enter second fraction: ");
    scanf("%d/%d", &num2, &denom2);

    result_num = num1 * denom1 + num2 * denom2;
    result_denom = denom1 * denom2;

    printf("The sum is %d/%d", result_num, result_denom);

    // Q1
    int day, month, year;
     printf("Enter the date(mm/dd/yy):  ");
     scanf("%d/%d/%d", &month, &day, &year);

     printf("You entered the date: %d%2d%2d\n", year, month, day);

    //  Q2
     int item_number, purchase_date, month,day, year;
     float unit_price;
     printf("Enter item number: ");
     scanf("%d", &item_number);
     printf("Enter unit_price: ");
     scanf("%f", &unit_price);
     printf("Enter purchase date(mm/dd/yy): ");
     scanf("%d/%d/%d", &month, &day, &year);


     printf("Item\t Unit\t Purchase\n");
     printf("number\t Price\t date\n ");
     printf(" %d\t%.2f\t%d/%d/%d\n", item_number, unit_price, month, day, year);

    //  Q3
    char isbn[20];
    int gsi_prefix, group_identifier, publisher_code, item_number, check_digit;

    printf("Enter ISBN number: ");
    scanf("%s", isbn);

    sscanf(isbn, "%d-%d-%d-%d-%d\n", &gsi_prefix, &group_identifier, &publisher_code, &item_number, &check_digit);

    printf("GSI prefix: %d\n", gsi_prefix);
    printf("Group Identifier: %d\n", group_identifier);
    printf("Publisher code: %d\n", publisher_code);
    printf("Item number: %d\n", item_number);
    printf("Check digits: %d\n", check_digit);

    // Q4
    int first, second, third;
    printf("Enter your phone number[(xxx) xxx.xxxx]: ");
    scanf("(%d) %d-%d", &first, &second, &third);

    printf("You entered: %d.%d.%d\n", first, second, third);

    return 0;


    // Q5
    int n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16;
    
    printf("Enter the numbers from 1 to 16 in any order: ");
    scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &n1, &n2, &n3, &n4, &n5, &n6, &n7, &n8, &n9, &n10, &n11, &n12, &n13, &n14, &n15, &n16);

    printf("First row is: %d %d %d %d\n", n1, n2, n3, n4);
    printf("Second row is: %d %d %d %d\n", n5, n6, n7, n8);
    printf("Third row is: %d %d %d %d\n", n9, n10, n11, n12);
    printf("Fourth row is: %d %d %d %d\n", n13, n14, n15, n16);

    printf("Row sum is: %d %d %d %d\n", n1+n2+n3+n4, n5+n6+n7+n8, n9+n10+n11+n12, n13+n14+n15+n16);
    printf("Column sum is: %d %d %d %d\n", n1+n5+n9+n13, n2+n6+n10+n14, n3+n7+n11+n15, n4+n8+n12+n16);
    printf("Diagonal sum is: %d %d\n", n1+n6+n11+n16, n4+n7+n10+n13);

return 0;
}
