#include <stdio.h>

int main() {
    int n;
    
    // Read the size of the square matrix
    scanf("%d", &n);
    
    int matrix[n][n];
    
    // Read the matrix elements row-wise
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d",&matrix[i][j]);
        }
    }
    
    // Compute and print the transpose matrix
    // By printing matrix[j][i] instead of matrix[i][j], rows and columns are swapped
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            printf("%d ", matrix[j][i]);
            // Print space between elements, but not after the last element of the row
            if (j < n - 1){
                printf("");
            }
        }
        printf("\n");
	}


	return 0;
}

