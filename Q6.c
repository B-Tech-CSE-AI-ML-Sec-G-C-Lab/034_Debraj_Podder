#include <stdio.h>

// Function to count even and odd numbers
void countEvenOdd(int n)
{
    int i, even = 0, odd = 0;

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d\n", odd);
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    countEvenOdd(n);

    return 0;
}