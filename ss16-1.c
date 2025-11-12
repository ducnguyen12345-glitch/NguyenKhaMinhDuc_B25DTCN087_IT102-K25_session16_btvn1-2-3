#include <stdio.h>
#include <string.h>
int main(){
	char chuoi[50];
	printf("Nhap chuoi bat ky: ");
	fflush(stdin);
	fgets(chuoi, sizeof(chuoi), stdin);
	
	
	printf("Chuoi vua nhap %s va do dai chuoi %d", chuoi, strlen(chuoi));
	
	return 0;
}

