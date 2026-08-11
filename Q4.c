#include <stdio.h>

// Function to reverse the number
int reverseNumber(int n)
{
    int reverse = 0, remainder;

    while (n != 0)
    {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n = n / 10;
    }

    return reverse;
}

int main()
{
    int num, reverse;

    printf("Enter a number: ");
    scanf("%d", &num);

    reverse = reverseNumber(num);

    printf("Reverse of %d = %d\n", num, reverse);

    if (num == reverse)
        printf("%d is a Palindrome number.\n", num);
    else
        printf("%d is not a Palindrome number.\n", num);

    return 0;
}