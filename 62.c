#include <stdio.h>
#include <math.h>

int countDigits(int n) {
    int count = 0;
    while (n != 0) {
        count++;
        n /= 10;
    }
    return count;
}

int armstrong(int num) {
    int temp = num;
    int digits = countDigits(num);
    int sum = 0, q;

    while (temp != 0) {
        q = temp % 10;
        sum += round(pow(q, digits));
        temp /= 10;
    }
    return sum; 
}

int main()
{
    int num, tamp;
    printf("Enter a number:\n");
    scanf("%d", &num);
    tamp = num;
    if (tamp == armstrong(num))
    {
        printf("%d is an Armstrong number.\n", num);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}