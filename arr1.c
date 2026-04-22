#include <stdio.h>
#include <cs50.h>

int main()
{
    int n = 5;
    int arr[n];
    int sum = 0;
    float average;

    for (int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter element %i: ", i + 1);
    }

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    average = (float) sum / n;
    printf("Total Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    
    return 0;
}
