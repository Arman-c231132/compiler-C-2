#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    printf("Enter a string (only a and b): ");
    if (scanf("%999s", s) != 1) return 0;

    int n = strlen(s);
    if (n == 0) {
        printf(" Rejected (empty string)\n");
        return 0;
    }

    
    if (s[n-1] != 'a') {
        printf(" Rejected (must end with 'a')\n");
        return 0;
    }

    
    int i = 0;
    int prefix_len = n - 1; 
    while (i < prefix_len) {
        char c = s[i];
        if (c == 'b') {
           
            i += 1;
        } else if (c == 'a') {
            
            if (i + 1 < prefix_len && s[i+1] == 'b') {
                i += 2; 
            } else {
                printf(" Rejected (found 'a' not followed by 'b' in prefix)\n");
                return 0;
            }
        } else {
            
            printf(" Rejected (invalid character '%c')\n", c);
            return 0;
        }
    }

    
    printf(" Accepted (matches (ab + b)* a )\n");
    return 0;
}
