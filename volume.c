#include <stdio.h>
#define INCHES_PER_POUND 166
#define FREEZING_PT 32.0f
#define SCALE_FACTOR (5.0f / 9.0f)

int main() {
    int height, weight, length, volume, width;
    height = 20;
    width = 10; 
    length = 15;
    volume = height * width * length;
    weight = (volume + INCHES_PER_POUND) / INCHES_PER_POUND - 1;

    printf("Dimensions: %dx%dx%d\n", height, width, length);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);

    



    int hei, wei, len, vol, wid;
    hei = 20;
    wid = 30;
    len = 40;
    vol = hei * wid * len;
    wei = (vol + INCHES_PER_POUND) / INCHES_PER_POUND - 1;
    printf("Enter the height of box: ");
    scanf("%dx", &hei);
    printf("Enter the width of box: ");
    scanf("%dx", &wid);
    printf("Enter the length of box: ");
    scanf("%d", &len);
    printf("Volume (cubic inches): %d\n", vol);
    printf("Dimensional weight (pounds): %d\n", wei);



    float farenheit, celcius;
    printf("Enter Farenheit temperature: ");
    scanf("%f", &farenheit);
    celcius = (farenheit - FREEZING_PT) * SCALE_FACTOR;

    printf("Celcius equivalent: %.1f\n", celcius);
    return 0;
}