#include <stdio.h>
#include <string.h>
int main(){
	char str[100];
	int i,len,Palindrome=1;
	
	printf("nhap chuoi:");
	fgets(str,100,stdin);
	
	str[strcspn(str, "\n")] = '\0';
	 
	len = strlen(str);

    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - i - 1]) {
            Palindrome = 0;
            break;
        }
    }

    if (Palindrome)
        printf("La palindrome");
    else
        printf("Khong phai palindrome");

    return 0;
}
	 
	



