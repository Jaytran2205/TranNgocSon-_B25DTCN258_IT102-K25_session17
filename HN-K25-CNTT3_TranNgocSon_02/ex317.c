#include <stdio.h>
#include <string.h>
int main(){
	char str1[100];
	char str2[100];
	int i;
	
	printf("nhap chuoi thu nhat:");
	fgets(str1,100,stdin);
	str1[strcspn(str1,"\n")]=0;
	printf("\nnhap chuoi thu hai:");
	fgets(str2,100,stdin);
	str2[strcspn(str2,"\n")]=0;
	strcat(str1,str2);
	printf("in: %s",str1);
	
	
	
}


