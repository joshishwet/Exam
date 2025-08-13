#include <stdio.h>

int main() {
    int num;
    int type;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        type = 1;
    else if (num < 0)
        type = -1;
    else
        type = 0;


    switch (type) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case -1:
            printf("%d is negative.\n", num);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
        default:
            printf("Unexpected case.\n");
    }

}

===================================================================================================================================
                                                          output

Enter a number: 44
44 is positive.                                                          

Enter a number: -55
-55 is negative.

Enter a number: 0
The number is zero.