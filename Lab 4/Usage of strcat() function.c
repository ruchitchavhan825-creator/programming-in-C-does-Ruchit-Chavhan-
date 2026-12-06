#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string
    // Read the first string
    scanf("%s", str1);
    
    // Read the second string
    scanf("%s", str2);
    
    // Concatenate str2 to the end of str1
    strcat(str1, str2);
    
    
    
    
    
    
    
    

	// Print the concatenated result
	printf("%s\n", str1);
	
	return 0;
}


