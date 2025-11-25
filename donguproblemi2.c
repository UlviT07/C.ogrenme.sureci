#include <stdio.h>
int main()
{
    int x=0;
    int aradeger=0;
    int adet=0;
    int sayi;
    for (x=0; x<50; x++)
    {
    printf("\nSayi giriniz: ");
    scanf("%d", &sayi);
    if (sayi<30)
    {
        aradeger = sayi + aradeger;
        ++adet;
    }
    if (aradeger != 0 && (aradeger%65 == 0 || aradeger%79 == 0))
    {
        printf("\nGirdiginiz sayilarin toplami 65'in veya 79'un bir kati oldugu icin program sonlandi");
        break;
    }
    }
    printf("\n30'dan kucuk sayilarin toplami %d ve 30'dan kucuk %d adet sayi vardir", aradeger,adet);
    return 0;
}