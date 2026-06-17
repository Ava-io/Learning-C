#include <stdio.h>

int main() {
// Create variables
int myNum = 15;
int mySecondNum = 230;
mySecondNum = myNum;
float myFloatNum = 22.5;
char myChar = 'M';

// declaring single variables
int x = 284;
int y = 231;
int sum = x + y;

// Real world data: student data
int studentId = 21;
int studentAge = 21;
float studentFee = 34.6;
char studentGrade = 'B';

// Print student Data
printf("This is student id, %d\n", studentId);
printf("%d\n", studentAge);
printf("%f\n", studentFee);
printf("%c\n", studentGrade);

// calculate the area of a rectangle
int length = 3;
int breadth = 8;
int area = length * breadth;

printf("The area of the rectangle is %d\n", area);

// declaring multiple variables
int a = 21, b = 34, c = 45;
printf("%d\n", a + b + c);

// Print Variables
printf("My favorite number is %d and my favorite letter is %c\n", myNum, myChar);
printf("%f\n", myFloatNum);
printf("%c\n", myChar);
printf("Hello Modupe, Welcome to C!\nIt's been quite fun\n");
printf("My Favorite float is: %f\n", 12.5);

// add variables together
printf("The sum of x and y is %d\n", sum);



// Calculate the dimensional weight of abox

    int height, lengths, width, volume, weight;
    height = 8;
    width = 10;
    lengths = 15;
    volume =  height * width * lengths;
    weight = (volume + 165) / 166;

    printf("Dimensions: %dx%dx%d\n", height, width, lengths);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);



return 0;
}

