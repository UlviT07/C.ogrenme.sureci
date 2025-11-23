#include <stdio.h>
#include <stdlib.h>



int main() {
	//5 adet ondalikli sayinin ortalamasini hesaplamak icin kullanicidan 5 adet sayi istenecek
	float sayi1, sayi2, sayi3, sayi4, sayi5, toplam, ortalama;
	printf("Birinci sayiyi giriniz:");
	scanf("%f", &sayi1);
	printf("\nIkinci sayiyi giriniz:");
	scanf("%f", &sayi2);
	printf("\nUcuncu sayiyi giriniz:");
	scanf("%f", &sayi3);
	printf("\nDorduncu sayiyi giriniz:");
	scanf("%f", &sayi4);
	printf("\nBesinci sayiyi giriniz:");
	scanf("%f", &sayi5);
	toplam = sayi1 + sayi2 + sayi3 + sayi4 + sayi5;
	ortalama = toplam / 5;
	printf("\nGirdiginiz degerlerin ortalamasi %.2f sayisina esittir", ortalama);
	return 0;
}
