#include <stdio.h>

int main() 
{
    int n, c, small;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    
    int arr[n];

    
    printf("Enter %d elements:\n", n);
    for(c = 0; c < n; c++) 
    {
        scanf("%d", &arr[c]);
    }

    
    small = arr[0];

    
    for(c = 1; c < n; c++)
    {
        if(arr[c] < small)
        {
            small = arr[c];
        }
    }

    
    printf("The smallest element in the array is: %d\n", small);

    
}
===================================================================================================================================

                                                       output

  Enter the number of elements in the array: 3
Enter 3 elements:
3
4
5
The smallest element in the array is: 3                                                     