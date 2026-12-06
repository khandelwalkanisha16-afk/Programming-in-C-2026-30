// ==================== Program 1 ====================
#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string

  scanf("%99s", str1);
  scanf("%99s", str2);
	strcat(str1, str2);
	// Print the concatenated result
	printf("%s\n", str1);
	
	return 0;
}

// ==================== Program 2 ====================
#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string
	
	scanf("%[^\n]", src);
    
    strcpy(dest, src);
    
	// Print the copied string
	printf("%s\n", dest);
	
	return 0;
}

// ==================== Program 3 ====================
#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string

    scanf("%s", str1);
	scanf("%s", str2);
	int result = strcmp(str1, str2);
    
    
    
    
	if (result == 0) {
		printf("equal\n");
	} else if (result < 0) {
		printf("str1 is less than str2\n");
	} else {
		printf("str1 is greater than str2\n");
	}
	
	return 0;
}


