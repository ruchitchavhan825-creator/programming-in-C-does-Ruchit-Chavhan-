#include <stdio.h>

int main() {
    int n, sum = 0;
    scanf("%d", &n);

    // Validate if the number has exactly 5 digits
    if (n < 10000 || n > 99999) {
        printf("Invalid input\n");
    } else {
        // Extract digits and add them up
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}

