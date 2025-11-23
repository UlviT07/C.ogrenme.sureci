#include <stdio.h>
#include <stdlib.h>



int main() {
	int sayi1, sayi2, sayi3, sayi4, sayi5;
	float ortalama, toplam;
	printf("Lutfen birinci sayiyi giriniz: ");
	scanf("%d",&sayi1);
	printf("\nLutfen ikinci sayiyi giriniz: ");
	scanf("%d",&sayi2);
	printf("\nLutfen ucuncu sayiyi giriniz: ");
	scanf("%d",&sayi3);
	printf("\nLutfen dorduncu sayiyi giriniz: ");
	scanf("%d",&sayi4);
	printf("\nLutfen besinci sayiyi giriniz: ");
	scanf("%d",&sayi5);
	toplam = sayi1 + sayi2 + sayi3 + sayi4 + sayi5;
	ortalama = toplam / 5;
	printf("\nBu sayilarin ortalama degeri %.2f sayisidir", ortalama);
	return 0;
}
