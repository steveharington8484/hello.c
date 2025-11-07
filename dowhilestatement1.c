#include <stdio.h>
int main()
{
    int a, b, c;
    int largest;
    char choice;
    do
    {
        // Input three numbers
        printf("Enter three numbers: ");
        scanf("%d %d %d", &a, &b, &c);

        // Find the largest
        if (a >= b && a >= c)
            largest = a;
        else if (b >= a && b >= c)
            largest = b;
        else
            largest = c;

        // Display result
        printf("The largest number is: %d\n", largest);

        // Ask user if they want to continue
        printf("Do you want to check again? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    return 0;
}