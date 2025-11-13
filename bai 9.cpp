#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char s;

    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Chuoi ky tu vua nhap la: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &s);

    int len = strlen(str);
	for (int i = 0; i < len; i++) {
		if (str[i] == s) {
			for (int j = i; j < len - 1; j++) {
				str[j] = str[j + 1];
			}
			i--;
			len--;
		}
	}
	
	str[len] = '\0';

    printf("Chuoi sau khi xoa '%c' la: %s\n", s, str);

    return 0;
}

