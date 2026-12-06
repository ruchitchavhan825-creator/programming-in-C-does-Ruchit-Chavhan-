#include <stdio.h>

int main() {
    int m, n;
    
    // 1. Prompt and read the number of rows and columns
    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);
    
    int matrix[m][n];
    
    // 2. Always prompt and read the matrix elements first to consume all inputs
    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // 3. Now check if the matrix is square
    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }
    
    // 4. Check if the matrix is a lower triangular matrix
    int isLower = 1;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i < j && matrix[i][j] != 0) {
                isLower = 0;
                break;
            }
        }
        if (!isLower) {
            break;
        }
    }
    
    // 5. Print the final result
    if (isLower) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }
    
    return 0;
}






