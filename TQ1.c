#include <stdio.h>
#include <math.h>

int main() {
    long long num, originalNum, temp;
    int digits = 0;
    long long sum = 0;

    printf("Enter a number: ");
    scanf("%lld", &num);

    if (num < 0) {
        printf("%lld is not an Armstrong number\n", num);
        return 0;
    }

    originalNum = num;

    // Count total digits
    temp = num;
    if (temp == 0) {
        digits = 1;
    } else {
        while (temp > 0) {
            digits++;
            temp /= 10;
        }
    }

    // Sum each digit raised to the power of total digits
    temp = num;
    while (temp > 0) {
        int digit = temp % 10;
        sum += llround(pow((double)digit, (double)digits));
        temp /= 10;
    }

    if (sum == originalNum) {
        printf("%lld is an Armstrong number\n", originalNum);
    } else {
        printf("%lld is not an Armstrong number\n", originalNum);
    }

    return 0;
}