#include <stdio.h>

int reverseNumber(int num) 
{
    if (num < 100 || num > 999) 
    {
        printf("Error: Number is not a 3-digit number.\n");
        return -1;
    }

    int hundreds = num / 100;
    int tens = (num / 10) % 10;
    int units = num % 10;

    int reversed = units * 100 + tens * 10 + hundreds;
    return reversed;
}

int main() 
{
    int number;

    printf("Enter a 3-digit number: ");
    scanf("%d", &number);

    int result = reverseNumber(number);
    if (result != -1) 
    {
        printf("Reversed number: %d\n", result);
    }
}
===================================================================================================================================
                                                          output
                                                          
 Enter a 3-digit number: 564
Reversed number: 465                                                         