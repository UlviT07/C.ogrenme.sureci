#include <stdio.h>
int main() 
{
int sayiadedi, sayi;
int aradeger1 = 0;
int aradeger2 = 0;
int aradeger3 = 0;
printf("Kac adet sayi giriceksiniz: ");
scanf("%d", &sayiadedi);
while (sayiadedi > 0) 
{
    printf("\nLutfen sayiyi giriniz: ");
    scanf("%d", &sayi);
    if (sayi > 100)
    {
        ++aradeger3; 
        aradeger1 = sayi + aradeger1;
    }

    else if (sayi <= 100)
    {
        aradeger2 = sayi + aradeger2;
    }
    --sayiadedi;
}
printf("\n100'den kucuk sayilarin toplami: %d", aradeger2);

if (aradeger3 > 0)
{
float sonuc = (float)aradeger1 / aradeger3;
printf("\n100'den buyuk sayilarin ortalamasi: %.2f", sonuc);
}
else 
{
printf("\nHic 100'den buyuk sayi girmediginiz icin 100'den buyuk sayilarin ortalamasi hesaplanamadi");
}

//Program size girdiginiz sayilarin 100'den buyuk olanlarinin ortalamasini, 100'den kucuk olanlarin toplamini soyluyor

return 0;
}