#include <stdio.h>

// DATA
int const n = 5;
int arr[] = {1, 2, 3, 4, 5, 6};
int Temp = 40;
int Height = 90, Base = 40;
int num1 = 2, num2 = 4;
int a = 1, b = 2;

// FUNCTION DECLARATION
void avarage(int arr[n]);
void fahrenheit_to_celcius(int F);
void area_of_triangle(int Height, int Base);
void arithmetic_oprations(int num1, int num2);
void swap_function(int a, int b);


int main()
{

    avarage(arr);
    fahrenheit_to_celcius(Temp);
    area_of_triangle(Height, Base);
    arithmetic_oprations(num1, num2);

    return 0;
}

//  AVARAGE FUNCTION
void avarage(int arr[n])
{

    int sum = 0;

    for (int i = 0; i < n; i++)
    {

        sum += arr[i];
    }

    int avg = sum / n;
    printf("Avarage of the given numbers is: %d \n", avg);
}

// Fahrenheit to celcius

void fahrenheit_to_celcius(int F)
{

    int sub = F - 32;

    int C = sub * 5 / 9;

    printf("%d Fahrenhiet in Celcius is: %d \n", F, C);
}

// Area of triangle

void area_of_triangle(int Height, int Base)
{

    int Area = (Height * Base) / 2;

    printf("Area of the triangle with the dimensions %d as height and %d as base is: %d", Height, Base, Area);
}

// Arithmetic oprations on 2 numbers

void arithmetic_oprations(int num1, int num2)
{

    int additon = num1 + num2;
    int multiplication = num1 * num2;
    int division = num1 / num2;
    int division2 = num2 / num1;
    int subtraction = num1 - num2;
    int subtraction2 = num2 - num1;

    printf("Addition of two numbers is: %d \n", additon);
    printf("multiplication of two numbers is: %d \n", multiplication);
    printf("division of two numbers is: %d \n", division);
    printf("division2 of two numbers is: %d \n", division2);
    printf("subtraction of two numbers is: %d \n", subtraction);
    printf("subtraction2 of two numbers is: %d \n", subtraction2);
}

// Swap function

void swap_function(int a, int b)
{
    
}
