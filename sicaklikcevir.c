#include <stdio.h>
#include <stdlib.h>


int main()
{
	//Celciusdan Fahrenheit'a Gecis
	float celcius1, fahrenheit;
	printf("Lutfen sicaklik degeri giriniz:");
	scanf("%f", &celcius1);
	//printf("%f", celcius1); Kodun calistigi kontrol edildi
	fahrenheit = (celcius1*9)/5+32;
	printf("\n%.2f santigrat derece sicaklik %.3f derece fahrenheit sicakliga esittir", celcius1, fahrenheit);
	
	return 0;
}
