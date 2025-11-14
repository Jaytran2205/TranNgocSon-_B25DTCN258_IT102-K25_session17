#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
	char str[100];
	int choice, i;
	
	printf("nhap chuoi:");
	fgets(str,100,stdin);
	
	str[strcspn(str, "\n")] = '\0';
	
	printf("\n-----MENU-----");
	printf("\n1.In ra chuoi voi toan bo ky tu duoc chuyen thanh chu hoa");
	printf("\n2.In ra chuoi voi toan bo ky tu duoc chuyen thanh chu thuong");
	printf("\nNhap:");
	scanf("%d",&choice);
	if(choice==1){
		for(i=0;str[i]!='\0';i++){
			str[i]=toupper(str[i]);
		}
		printf("chuyen thanh chu hoa: %s\n",str);
	}else if(choice==2){
		for(i=0;str[i]!='\0';i++){
			str[i]=tolower(str[i]);
		}
		printf("chuyen thanh chu thuong: %s\n",str);
	}else{
		printf("sai roi");
	}
	
}

