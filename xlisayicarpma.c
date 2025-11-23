#include <stdio.h>
#include <stdlib.h>


int main() {
	int sayi1, sayi2, carpim;
	printf("Birinci sayiyi giriniz: ");
	scanf("%d",&sayi1);
	printf("\nIkinci sayiyi giriniz: ");
	scanf("%d",&sayi2);
	sayi1 = sayi1 * 3 + 5;
	sayi2 = sayi2 * 2 - 1;
	carpim = sayi1 * sayi2;
	printf("\nBirinci sayinin 3 katinin 5 fazlasinin ikinci sayinin 2 katinin 1 eksigi ile carpimi %d sonucunu verir", carpim);
	return 0;
}
