#include <stdio.h>
#include <stdlib.h>



int main() {
	int sayi1, sayi2, sayi3, sonuc;
	//kullanicidan uc sayi alip bu degerleri carpip yazdiracak bir program
	printf("Birinci sayiyi giriniz:");
	scanf("%d", &sayi1);
	printf("\nIkinci sayiyi giriniz:");
	scanf("%d", &sayi2);
	printf("\nUcuncu sayiyi giriniz:");
	scanf("%d", &sayi3);
	sonuc = sayi1 * sayi2 * sayi3;
	printf("\nBu uc sayinin carpimi %d sayisina esittir", sonuc);
	return 0;
}
