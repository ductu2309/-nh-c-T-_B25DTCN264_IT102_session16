#include <stdio.h>
#include <string.h>

int main(){
	
	char str[100];
	printf("Nhap chuoi ki tu la: ");
	fgets(str, sizeof(str), stdin);
	printf("Chuoi vua nhap la: %s\n", str);
	char n;
	printf("Nhap mot ki tu xem lan xuat hien: ");
	scanf("%c", &n);
	int count = 0;
	for (int i = 0; i < strlen(str); i++) {
		if (str[i] == n) {
			count++;
		}
	}
	
	printf("So lan xuat hien ki tu %c la: %d", n, count);
	
	return 0;
	
}

