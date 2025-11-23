#include <stdio.h>
#include <stdlib.h>



int main() {
	char ad[20];
	char soyad[20];
	float gano;
	int no;
	printf("Adinizi giriniz: ");
	scanf("%s", ad);
	//printf("Ad: %s", ad);  KOD TEST EDILDI
	printf("\nSoyadinizi giriniz: ");
	scanf("%s", soyad);
	printf("\nOrtalamanizi giriniz: ");
	scanf("%f", &gano);
	printf("\nOgrenci numaranizi giriniz: ");
	scanf("%d", &no);
	printf(" Adiniz: %s \n Soyadiniz: %s \n Ortalamaniz: %.2f \n Ogrenci Numaraniz: %d", ad, soyad, gano, no);
	
	return 0;
}
