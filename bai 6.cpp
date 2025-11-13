#include <stdio.h>
#include <string.h>

int main(){

	char str[100];
	int count = 0;
	printf("Nhap mot chuoi ki tu bat ki: ");
	fgets(str, sizeof(str), stdin);
	for (int i = 0; i < strlen(str); i++) {
		if (('a' <= str[i] && str[i] <= 'z') || ('A' <= str[i] && str[i] <= 'Z')) {
			count++;
		}
	}
	printf("Chuoi co %d ki tu la chu cai !", count);
}

