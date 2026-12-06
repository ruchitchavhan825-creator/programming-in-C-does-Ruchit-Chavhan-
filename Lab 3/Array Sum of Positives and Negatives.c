#include <stdio.h>

int main() {
    int n;
    int sum_positive = 0;
    int sum_negative = 0;

    // Read the number of elements
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    // Process each element of the array
    for (int i = 0; i < n; i++) {
        int element;
        if (scanf("%d", &element) != 1) {
            break;
        }
        
        if (element > 0) {
            sum_positive += element;
        } else if (element < 0) {
            sum_negative += element;
        }
    }

    // Display the results
    printf("%d\n", sum_positive);
    printf("%d\n", sum_negative);

    return 0;
}

