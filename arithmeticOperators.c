#include <stdio.h>

int main(void) {
    // upc
// int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5, first_sum, second_sum, total;

// printf("Enter the first(single) digit: ");
// scanf("%d", &d);

// printf("Enter first group of five digits: ");
// scanf("%1d%1d%1d%1d%1d", &i1, &i2, &i3, &i4, &i5);

// printf("Enter second group of five digits: ");
// scanf("%1d%1d%1d%1d%1d", &j1, &j2, &j3, &j4, &j5);

// first_sum = d + i2 + i4 + j1 + j3 + j5;
// second_sum = i1 + i3 + i5 + j2 + j4;
// total = 3 * first_sum + second_sum;

// printf("Check digit: %d\n", 9 - ((total - 1) % 10));

// Q2 = 2 digit number
// int two_digit_number, digit1, digit2;
// printf("Enter a two-digit-number: ");
// scanf("%d", &two_digit_number);


// digit1 = two_digit_number / 10;
// digit2 = two_digit_number % 10;

// printf("The reversal is: %d%d\n", digit2, digit1);


// Q3
// int three_digit_number, num1, num2, num3;
// printf("Enter a three-digit-number: ");
// scanf("%d", &three_digit_number);

// num1 = three_digit_number / 100;
// num2 = (three_digit_number / 10) % 10;
// num3 = three_digit_number % 10;

// printf("The reversal is: %d%d%d\n", num3, num2, num1);


// Q4
// int octal_number, octal1, octal2, octal3, octal4, octal5;
// printf("Enter any number from 1 to 32767: ");
// scanf("%d", &octal_number);

// octal1 = octal_number % 8;
// octal_number = octal_number / 8;

// octal2 = octal_number % 8;
// octal_number = octal_number / 8;

// octal3 = octal_number % 8;
// octal_number = octal_number / 8;

// octal4 = octal_number % 8;
// octal_number = octal_number / 8; 

// octal5 = octal_number % 8;

// printf("In Octal, your number is: %d%d%d%d%d\n", octal5, octal4, octal3, octal2, octal1);



// Q5
//  char isbn[20];
//     int gsi_prefix, group_identifier, publisher_code, item_number, check_digit;

//     printf("Enter ISBN number: ");
//     scanf("%s", isbn);

//     sscanf(isbn, "%d-%d-%d-%d-%d", &gsi_prefix, &group_identifier, &publisher_code, &item_number, &check_digit);

//     printf("GSI prefix: %d\n", gsi_prefix);
//     printf("Group Identifier: %d\n", group_identifier);
//     printf("Publisher code: %d\n", publisher_code);
//     printf("Item number: %d\n", item_number);
//     printf("Check digit: %d\n", check_digit);



// Q6
int ean, check_digit, step_one, step_two, step_three, step_four, step_five, step_six, step_seven, n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13;

printf("Enter the EUROPEAN ARTICLE NUMBER: ");
scanf("%d", &ean);

n12 = ean % 10;
n11 = (ean / 10) % 10;
n10 = (ean / 100) % 10;
n9 = (ean / 1000) % 10;
n8 = (ean / 10000) % 10;
n7 = (ean / 100000) % 10;
n6 = (ean / 1000000) % 10;
n5 = (ean / 10000000) % 10;
n4 = (ean / 100000000) % 10;
n3 = (ean / 1000000000) % 10;
n2 = (ean / 10000000000) % 10;
n1 = ean / 10000000000;

step_one = n2 + n4 + n6 + n8 + n10 + n12;
step_two = n1 + n3 + n5 + n7 + n9 + n11;
step_three = step_one * 3;
step_four = step_three + step_two;
step_five = step_four - 1;
step_six = step_five % 10;
step_seven = 9 - step_six;

printf("%d\n", step_one);
printf("%d\n", step_two);
printf("%d\n", step_three);
printf("%d\n", step_four);
printf("%d\n", step_five);
printf("%d\n", step_six);
printf("%d\n", step_seven);


return 0;

}
