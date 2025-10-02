#include <stdio.h>
int main()
{

    // 1- To check the alphabet is vowel or not

    char alpha;
    printf("enter the word : ");
    scanf("%c", &alpha);

    if (alpha == 'a' || alpha == 'e' || alpha == 'i' || alpha == 'o' || alpha == 'u' || alpha == 'A'
        || alpha == 'E' || alpha == 'I' || alpha == 'O' || alpha == 'U')
    {
        printf(" the alphabet is vowel");
    }

    else
    {
        printf("Not vowel");
    }

    // 2- Take a of the age of 3 people give by user and determine
    // oldest and younger among them

    int age1, age2, age3;
    printf("enter the age : ");
    scanf("%d%d%d", &age1, &age2, &age3);

    if (age1 > age2 && age1 > age3)
    {
        printf("age1 is oldest \n");
    }

    else if (age2 > age1 && age2 > age3)
    {
        printf("age 2 is oldest \n");
    }

    else
    {
        printf("age 3 is oldest \n");
    }

    if (age1 < age2 && age1 < age3)
    {
        printf("age 1 is younger \n");
    }
    else if (age2 < age1 && age2 < age3)
    {
        printf("age 2 is younger \n");
    }
    else
    {
        printf("age 3 is younger \n");
    }

    // 3 - Leap year divisible by 4 and not divisible by 100 or divisible by 400

    int year;
    printf("enter the year : ");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        printf("Leap Year");
    }
    else
    {
        printf("Not leap Year");
    }

    //  4- Write a program in centigrade and diplay the suitable message according to the temperature.
    // teamperature < 0 freezing weather , temperature 0-10 very cold weather , 10-20 cold weather
    // 20-30 normal weather, 30-40 hot weather and 40<= very hot. Take the input from user

    int temp;
    printf("enter the temp : ");
    scanf("%d", &temp);

    if (temp < 0)
    {
        printf("freezing weather");
    }

    else if (temp >= 0 && temp <= 10)
    {
        printf("very cold weather");
    }
    else if (temp >= 10 && temp <= 20)
    {
        printf("cold weather");
    }
    else if (temp >= 20 && temp <= 30)
    {
        printf("normal weather");
    }
    else if (temp >= 30 && temp <= 40)
    {
        printf("hot weather");
    }
    else if (temp >= 40)
    {
        printf("very hot");
    }
    else
    {
        printf("not a valid temperature");
    }

    // 5 - program that will decide whether a number is positive or not

    int number;
    printf("enter the number : ");
    scanf("%f", &number);

    if (number >= 0)
    {
        printf("positive");
    }
    else if (number < 0)
    {
        printf("negative");
    }
    else
    {
        printf("not a valid number");
    }

    
    
    return 0;
}