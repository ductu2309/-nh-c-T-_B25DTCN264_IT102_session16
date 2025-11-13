#include<stdio.h>
#include<string.h>
int main(){
  char str[]="HELLO!";
  printf("Chuoi vua nhap la: %s\n", str);
  printf("Chuoi dao nguoc la: ");
    for(int i = strlen(str) - 1; i >= 0; i--){
        if(str[i] != '\n'){
        	printf("%c", str[i]);
		}
            
    }

  return 0;
}
