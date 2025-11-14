#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char word[50];
    char longest[50] = "";
    int i = 0, j = 0, maxLen = 0, len = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; 

    len = strlen(str);

    while (i <= len) {
        if (str[i] != ' ' && str[i] != '\0') {
            
            word[j++] = str[i];
        } else {

            word[j] = '\0';

          
            if (j > maxLen) {
                maxLen = j;
                strcpy(longest, word);
            }
            j = 0; 
        }
        i++;
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}



