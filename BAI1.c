#include <stdio.h>
#include <string.h> 

int main() {
	char str[100];
	printf("nhap chuoi: ");
	
	fgets(str, sizeof(str), stdin);
	
    printf("Chuoi vua nhap: %s", str);
    printf("Do dai chuoi: %lu\n", strlen(str) - 1);
    
    return 0; 
    
} 
