#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdac";
    char chars[100];  
    int counts[100];  
    int n = 0;        

    for (int i = 0; str[i] != '\0'; i++) {
        int found = -1;
        for (int j = 0; j < n; j++) {
            if (chars[j] == str[i]) {
                found = j;
                break;
            }
        }
        if (found != -1) {
            counts[found]++;
        } else {
            chars[n] = str[i];
            counts[n] = 1;
            n++;
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%c: %d\n", chars[i], counts[i]);
    }

    return 0;
}

