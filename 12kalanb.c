#include <stdio.h>
#include <stdlib.h>


int main() {
	//kullanicidan iki sayi alip toplaminin 12 sayisina bölümünden kalani vericek
	int sayi1, sayi2, toplam, kalan;
	printf("Lutfen birinci sayiyi giriniz: ");
	scanf("%d",&sayi1);
	printf("\nLutfen ikinci sayiyi giriniz: ");
	scanf("%d",&sayi2);
	toplam = sayi1 + sayi2;
	kalan = toplam % 12;
	printf("\nVerdiginiz sayilarin toplaminin 12 sayisina bolumunden kalan: %d", kalan);
	return 0;
}
