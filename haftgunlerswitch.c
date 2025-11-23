#include <stdio.h>
#include <stdlib.h>



int main() {
	int gun;
	printf("1: Pazartesi\n2: Sali\n3: Carsamba\n4: Persembe\n5: Cuma\n6: Haftasonu\n\n");
	printf("Gun secimi icin verilen rakamlardan birini giriniz: ");
	scanf("%d",&gun);
	switch(gun) {
	case 1:
	printf("\nSectiginiz gun pazartesi");
	break;
	case 2:
	printf("\nSectiginiz gun sali");
	break;
	case 3:
	printf("\nSectiginiz gun carsamba");
	break;
	case 4:
	printf("\nSectiginiz gun persembe");
	break;
	case 5:
	printf("\nSectiginiz gun cuma");
	break;
	case 6:
	printf("\nSectiginiz gun haftasonu");
	break;
	default:
		printf("\nHatali karakter girdiniz");
		break;
									
	}
	return 0;
}
