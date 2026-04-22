#include <stdio.h>
#include <cs50.h>

int main()
{
    int n = 5;
    int arr[n];

    int positive = 0;
    int negative = 0;

    for (int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter element %i: ", i + 1);
    }

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
    }
    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);

    return 0;
}
