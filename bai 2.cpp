#include<stdio.h>
#include<string.h>
int main(){
	char str[]="Hello!";
	printf("chuoi khai bao la: %s\n",str);
	for(int i=0;i<strlen(str);i++){
		printf("%c ",str[i]);
	}
	
}
