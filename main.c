#include <stdio.h>

int main(void)
{
    float number;

    printf("Enter a decimal number: ");

    if (scanf("%f", &number) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("You entered: %.2f\n", number);

    return 0;
}
