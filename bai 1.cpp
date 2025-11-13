#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	fgets(str, sizeof(str), stdin);
	printf("Chuoi vua nhap la: %s\n", str);
    printf("Do dai cua chuoi la: %d ky tu\n", strlen(str));
}
