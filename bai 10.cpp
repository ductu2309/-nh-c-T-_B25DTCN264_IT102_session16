#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count[256] = {0};
    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str, "\n")] = '\0';
	
	printf("Chuoi ky tu vua nhap la: %s\n", str); 
    for (int i = 0; i < strlen(str); i++) {
        count[(int)str[i]]++;
    }

    printf("\nSo lan xuat hien cua tung ky tu la:\n");
    for (int i = 0; i < 256; i++) {
        if (count[i] > 0) {
            printf("%c: %d\n", i, count[i]);
        }
    }

    return 0;
}

