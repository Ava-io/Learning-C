#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main(void) {

float commission, value;
printf("Enter the value of trade: ");
scanf("%f", &value);

if (value < 2500.0f)
commission  = 30.00f + .017f * value;
else if (value < 6250.00f)
commission = 56.00f + .0066f * value;
else if (value < 20000.00f)
commission = 76.00f + .0034f * value;
else if (value < 50000.00f)
commission = 100.00f + .0022f * value;
else if (value < 5000000.00f)
commission = 155.00f + .0011f * value; 
else commission = 255.00f + .0009f * value;

if (commission < 39.00f)
commission = 39.00f;

printf("Commission: $%.2f\n", commission);




int month, day, year;
printf("Enter date:(mm/dd/yy): ");
scanf("%d/%d/%d\n", &month, &day, &year);

printf("Dated this %d" , day);
switch (day) {
    case 1: case 21: case 31:
    printf("st"); break; 
    case 2:
    case 22: 
    printf("nd"); break;
    case 3:
    case 23:
    printf("rd"); break; 
    
    default:
    printf("th"); 
    break;
} 
printf("day of ");

// prints month name
switch (month) {
  case 1:
  printf("January");
  break;

  case 2:
  printf("February");
  break;

  case 3:
  printf("March");
  break;

  case 4:
  printf("April");
  break;

  case 5:
  printf("May");
  break;

  case 6:
  printf("June");
  break;

  case 7:
  printf("July");
  break;

  case 8:
  printf("August");
  break;

  case 9:
  printf("September");
  break;

  case 10:
  printf("October");
  break;

  case 11:
  printf("November");
  break;

  case 12:
  printf("December");
  break;

    
}

printf(", 20%.2d.\n", year);


int number, digit;
printf("Enter a number: ");
scanf("%d", &number);

if (number <= 9)
printf("The number %d has 1 digit", number);
else if (number <= 99)
printf("The number %d has 2 digits", number);
else if (number <= 999)
printf("The number %d has 3 digits", number);
else 
printf("The number %d has 4 digits", number);

int hour, minutes;

printf("Enter a 24-hour timer: ");
scanf("%d:%d", &hour, &minutes);

if (hour == 0)
printf("Equivalent 12-hour time is: 12:%02d AM\n", minutes);
else if (hour < 12 )
printf("Equivalent 12-hour time is: %d:%02d AM\n", hour, minutes);
else if (hour == 12)
printf("Equivalent 12-hour time is: 12:%02d AM\n", minutes);
else 
printf("Equivalent 12-hour time is: %d:%02d PM\n", hour - 12, minutes);


Q3

float commission, value, numberOfShares, price;


printf("Enter the number of shares: ");
scanf("%f", &numberOfShares);

printf("Enter the price: ");
scanf("%f", &price);

value = numberOfShares * price;


if (value < 2500.0f )
commission  = 30.00f + .017f * value;
else if (value < 6250.00f)
commission = 56.00f + .0066f * value;
else if (value < 20000.00f)
commission = 76.00f + .0034f * value;
else if (value < 50000.00f)
commission = 100.00f + .0022f * value;
else if (value < 500000.00f)
commission = 155.00f + .0011f * value; 
else commission = 255.00f + .0009f * value;

if (commission < 39.00f)
commission = 39.00f;

printf("Commission: $%.2f\n", commission);

//  /Q3b

float rivalCommission;

if (numberOfShares < 2000)
rivalCommission = 33.00f + .03f * numberOfShares;

else if (numberOfShares >= 2000)
rivalCommission = 33.00f + .02f * numberOfShares;

else rivalCommission = 33.00f;

printf("Sum of rival commission is : %.02f\n", rivalCommission);
printf("Original broker commission is : %.02f", commission);

Q4
int speedKnots;
printf("Enter the value of speed knot: ");
scanf("%d", &speedKnots);

if (speedKnots < 1)
printf("calm");
else if (speedKnots <= 3)
printf("light air");
else if (speedKnots <= 27)
printf("breeze");
else if (speedKnots <= 47)
printf("gale");
else if (speedKnots <= 63)
printf("storm" );
else
printf("hurricane");


// Q5
float income, amountOfTax;

printf("Enter your income: ");
scanf("%f", &income);

if (income < 750.00f)
amountOfTax = .01f * income;
else if (income <= 2250.00f)
amountOfTax = 7.50f + .02f * income;
else if (income <= 3750.00f)
amountOfTax = 37.50f + .03f * income;
else if (income <= 5250.00f)
amountOfTax = 82.50f + .04f * income;
else if (income <= 7000.00f)
amountOfTax = 142.50f + .05f * income;
else
amountOfTax = 230.00f + .06f * income;

printf("Tax due based on income is %.02f", amountOfTax);

Q6
int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5;
int j6, first_sum, second_sum, total, check_digit, calculated_digit;

printf("Enter the first(single) digit: ");
scanf("%1d", &d);

printf("Enter first group of five digits: ");
scanf("%1d%1d%1d%1d%1d", &i1, &i2, &i3, &i4, &i5);

printf("Enter second group of five digits: ");
scanf("%1d%1d%1d%1d%1d", &j1, &j2, &j3, &j4, &j5);

printf("Enter check digit: ");
scanf("%1d", &check_digit);

first_sum = d + i2 + i4 + j1 + j3 + j5;
second_sum = i1 + i3 + i5 + j2 + j4;
total = 3 * first_sum + second_sum;

calculated_digit = 9 - ((total - 1) % 10);

if (check_digit == calculated_digit)
printf("VALID\n");
else
printf("NOT VALID\n");


Q7
int  a1, a2, a3, a4, lowest, highest;

printf("Enter 4 whole numbers: ");
scanf("%d %d %d %d", &a1, &a2, &a3, &a4);

highest = a1;
lowest = a1;

if (a2 > highest)
highest = a2;
else if (a2 < lowest)
lowest = a2;

if (a3 > highest)
highest = a3;
else if (a3 < lowest)
lowest = a3;

if (a4 > highest)
highest = a4;
else if (a4 < lowest)
lowest = a4;

printf("Highest number is : %d\n", highest);
printf("Lowest number is: %d\n", lowest);


// Q8
int hour, minutes, departure_time, arrival_time, time, user_time;

int closest_departure = -1;
int min_difference = 999999;
char closest_arrival[20];
int diff;


printf("Enter a 24-hour time: ");
scanf("%d:%d", &hour, &minutes);

time = hour * 60 + minutes;
user_time = time;

// to check departure time for 8:00Am
diff = abs(user_time - (8*60 + 0));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 8*60 + 0;
    strcpy(closest_arrival, "10:16AM");
}

// 9:43AM
 diff = abs(user_time - (9*60 + 43));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 9*60 + 43;
    strcpy(closest_arrival, "11:52AM");
}

// 11:19AM
diff = abs(user_time - (11*60 + 19));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 11*60 + 19;
    strcpy(closest_arrival, "1:31PM");
}

// 12:47AM
 diff = abs(user_time - (12*60 + 47));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 12*60 + 47;
    strcpy(closest_arrival, "3:00PM");
}

// 2:00PM
 diff = abs(user_time - (14*60 + 0));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 14*60 + 0;
    strcpy(closest_arrival, "4:08PM");
}

// 3:45Pm
 diff = abs(user_time - (15*60 + 45));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 15*60 + 45;
    strcpy(closest_arrival, "5:55PM");
}

// 7:00PM
diff = abs(user_time - (19*60 + 00));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 19*60 + 00;
    strcpy(closest_arrival, "9:20PM");
}

// 9:45Pm
 diff = abs(user_time - (9*60 + 45));
if (diff < min_difference) {
    min_difference = diff;
    closest_departure = 9*60 + 45;
    strcpy(closest_arrival, "11:58PM");
}



if (hour == 0)
printf("The time is %d minutes \n(Midnight hour )", time);
else if (hour < 12)
printf("The time is %d minutes\n (Morning)", time);
else if (hour  == 12)
printf("The time is %d minutes\n(Noon)", time);
else 
printf("The time is %d minutes\n (Evening/Night)", time);

if (time == 8*60 + 0)
printf("Arrival time is:  10:16AM");
else if (time == 9*60 + 43)
printf("Arrival time is: 11:52AM");
else if (time == 11*60 + 19)
printf("Arrival time is: 1:31PM");
else if (time == 12*60 + 47)
printf("Arrival time is: 3:00Pm");
else if (time == 14*60 + 0)
printf("Arrival time is: 4:08PM");
else if (time == 15*60 + 45)
printf("Arrival time is: 5:55PM");
else if(time == 19*60 + 00)
printf("Arrival time is 9:20PM");
// else printf("Arrival time is 11:58PM");

int dep_hour = closest_departure / 60;
int dep_min = closest_departure % 60;

printf("Closest departure time is %d:%02d", dep_hour, dep_min);
printf("Arriving at %s\n", closest_arrival);


Q9
int month1, day1, year1, first_date, second_date, month2, day2, year2;



printf("Enter the first date (mm/dd/yy): ");
scanf("%d/%d/%d", &month1, &day1, &year1);

printf("Enter the second date(mm/dd/yy): ");
scanf("%d/%d/%d", &month2, &day2, &year2);

if (year1 > year2)
printf("Date 1 (%d/%d/%d) is earlier than (%d/%d/%d)\n", month1, day1, year1, );
else if (year2 > year1)
printf("Date 2 (%d/%d/%d) is later\n", month2, day2, year2);

else if (month1 > month2)
printf("Date 1 (%d/%d/%d) is later\n", month1, day1, year1);
else if (month2 > month1)
printf("Date 2 (%d/%d/%d) is later\n", month2, day2, year2);

else if (day1 > day2)
printf("Date 1 (%d/%d/%d) is later\n", month1, day1, year1 );
else if (day2 > day1)
printf("Date 2 (%d/%d/%d) is later\n", month2, day2, year2 );
else 
printf("Dates are the same!\n");


Q10
int grade, tens_digits;

printf("Enter numerical grade: ");
scanf("%d", &grade);

if (grade > 100 || grade < 0)
printf("Grade must be between 0 and 100");

tens_digits = grade / 10;

switch (tens_digits) {
    case 9:  
    //  90-99
    case 10:
    // 100
    printf("Letter grade: A\n");
    break;
    case 8:
    // 80-89
    printf("Letter grade: B\n");
    break;
    case 7:
    // 70-79
    printf("Letter grade: C\n");
    break;
    case 6:
    // 60-69
    printf("Letter grade: D\n");
    break;
    case 5:
    // 50-59
    case 4:
    // 40-49
    case 3:
    // 30-39
    case 2:
    // 20-29
    case 1:
    // 10-19
    printf("Letter Grade: F");
    break;
    default:
    printf("Invalid Grade\n");

}


// Q11

    int number, tens_digit, units_digit;
    
    printf("Enter a two-digit number: ");
    scanf("%d", &number);
    
    // Check if it's a valid two-digit number
    if (number < 10 || number > 99) {
        printf("Error: Please enter a two-digit number (10-99)\n");
        return 1;
    }
    
    // Extract tens and units digits
    tens_digit = number / 10;
    units_digit = number % 10;
    
    printf("You entered the number ");
    
    // First switch: Print the tens place
    switch (tens_digit) {
        case 1:
            // Special case: 10-19 (handled in second switch)
            break;
        case 2:
            printf("twenty");
            break;
        case 3:
            printf("thirty");
            break;
        case 4:
            printf("forty");
            break;
        case 5:
            printf("fifty");
            break;
        case 6:
            printf("sixty");
            break;
        case 7:
            printf("seventy");
            break;
        case 8:
            printf("eighty");
            break;
        case 9:
            printf("ninety");
            break;
    }
    
    // Second switch: Print the units place
    switch (tens_digit) {
        case 1:
            // Special handling for 11-19
            switch (units_digit) {
                case 0:
                    printf("ten");
                    break;
                case 1:
                    printf("eleven");
                    break;
                case 2:
                    printf("twelve");
                    break;
                case 3:
                    printf("thirteen");
                    break;
                case 4:
                    printf("fourteen");
                    break;
                case 5:
                    printf("fifteen");
                    break;
                case 6:
                    printf("sixteen");
                    break;
                case 7:
                    printf("seventeen");
                    break;
                case 8:
                    printf("eighteen");
                    break;
                case 9:
                    printf("nineteen");
                    break;
            }
            break;
        default:
            // For other tens digits, print the units word
            switch (units_digit) {
                case 0:
                    // Just the tens (e.g., "twenty")
                    break;
                case 1:
                    printf("-one");
                    break;
                case 2:
                    printf("-two");
                    break;
                case 3:
                    printf("-three");
                    break;
                case 4:
                    printf("-four");
                    break;
                case 5:
                    printf("-five");
                    break;
                case 6:
                    printf("-six");
                    break;
                case 7:
                    printf("-seven");
                    break;
                case 8:
                    printf("-eight");
                    break;
                case 9:
                    printf("-nine");
                    break;
            }
            break;
    }
    
    printf(".\n");
    
   return 0; 
}

