#include <stdio.h>
#include <cs50.h>

int main()
{
    int n = 5;
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter element %i: ", i + 1);
    }

    int min = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("Minimum = %d\n", min);

    return 0;
}
