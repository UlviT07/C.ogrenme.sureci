#include <stdio.h>
#include <stdlib.h>



int main() {
	//sayinin pozitifi olup olmadigini gosteren kucuk bir program
		int sayi, sonuc;
	printf("sayi giriniz: ");
	scanf("%d", &sayi);
	sonuc = sayi > 0 && sayi != 0;
	printf("%d", sonuc);
	 //sonuc 1 ise sayi pozitif demek
	 //sonuc 0 ise sayi pozitif degildir demek
	return 0;
}
