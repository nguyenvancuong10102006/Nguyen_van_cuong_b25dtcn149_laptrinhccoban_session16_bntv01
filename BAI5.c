#include <stdio.h>

int main() {
	char str[] = "hello woud";
	int count = 0;
	
	for(int i = 0; str[i] != '\0'; i++) {
		if(str[i] == '' && str[i + 1] ==''&& str[i + 1]) =='\0') {
		count++; 
	    }
	}
	if (strlen(str) > 0) {
        count++;
    }

    printf("So tu trong chuoi: %d\n", count);
    return 0; 
} 
