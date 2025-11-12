#include <stdio.h>
#include <string.h>

int main(){
	char chuoi[] = "LaptrinhC";
	printf("Chuoi khai bao: %s", chuoi);
	
	printf("\nTung ky tu trong mang: ");
	for(int i=0; i<strlen(chuoi); i++){
		printf("%c ", chuoi[i]);
	}
	return 0;
}

