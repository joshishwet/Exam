#include <stdio.h>

int main() 
{
    int n, i;

    printf("Enter the number of elements in array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    int *ptr = arr;

    printf("Squares of the elements are:\n");
    for(i = 0; i < n; i++) 
    {
        printf("%d squared is %d\n", *(ptr + i), (*(ptr + i)) * (*(ptr + i)));
    }

}
===================================================================================================================================

                                                         output
Enter the number of elements in array: 4
Enter 4 elements:
4
5
6
7
Squares of the elements are:
4 squared is 16
5 squared is 25
6 squared is 36
7 squared is 49                                                         