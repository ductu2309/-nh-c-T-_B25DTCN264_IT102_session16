#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main() {
    char str[200];
    int chuCai = 0, chuSo = 0, kyTuDacBiet = 0;

    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {            
            chuCai++;
        } 
        else if (isdigit(str[i])) {      
            chuSo++;
        } 
        else if (str[i] != '\n' && str[i] != ' ') { 
            kyTuDacBiet++;
        }
    }

    printf("\nChuoi vua nhap la: %s", str);
    printf("So ky tu la chu cai: %d\n", chuCai);
    printf("So ky tu la chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", kyTuDacBiet);

    return 0;
}

