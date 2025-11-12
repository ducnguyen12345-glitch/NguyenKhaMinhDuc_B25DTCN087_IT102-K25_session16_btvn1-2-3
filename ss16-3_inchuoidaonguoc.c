#include <stdio.h>
#include <string.h>

int main(){
	char chuoi[] = "LapTrinhC";
	printf("\nChuoi ban dau: %s", chuoi);
	
	int doDai = strlen(chuoi);
	printf("\nChuoi dau nguoc: ");
	for(int i = doDai; i>=0; i--){
		printf("%c", chuoi[i]);
	}
	printf("\n");
	return 0;
}

