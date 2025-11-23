#include <stdio.h>
#include <stdlib.h>



int main() {
	int gun;
	printf("1: Pazartesi\n2: Sali\n3: Carsamba\n4: Persembe\n5: Cuma\n6: Haftasonu\n\n");
	printf("Gun secimi icin verilen rakamlardan birini giriniz: ");
	scanf("%d",&gun);
	if (gun == 1) {
		printf("\nSectiginiz gun pazartesidir");
	}
	else if (gun == 2) {
		printf("\nSectiginiz gun salidir");
	}
	else if (gun == 3) {
		printf("\nSectiginiz gun carsambadir");
	}
	else if (gun == 4) {
		printf("\nSectiginiz gun persembedir");
	}
	else if (gun == 5) {
		printf("\nSectiginiz gun cumadir");
	}
	else if (gun == 6) {
		printf("\nSectiginiz gun haftasonudur");
	}
	else {
		printf("\nYanlis sayi girisi yaptiniz");	
	}
	
	return 0;
}
