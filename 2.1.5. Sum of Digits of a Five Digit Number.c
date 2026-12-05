#include <stdio.h>

int main() {
    int num, sum = 0, digit;

    scanf("%d", &num);

    if (num >= 10000 && num <= 99999) {
        while (num > 0) {
            digit = num % 10;
            sum = sum + digit;
            num = num / 10;
        }

        printf("%d\n", sum);
    }
    else {
        printf("Invalid input\n");
    }

    return 0;
}
