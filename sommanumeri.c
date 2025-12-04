#include <stdio.h>
int main()
{
	int num;
	int cont=0;
	int somma=0;
	do {
		printf("Inserisci il numero: ");
		scanf("%d", &num);
		somma+=num;
	} while (num!=0);
	printf("La somma dei numeri e: %d \n", somma);
	return 0;
}
