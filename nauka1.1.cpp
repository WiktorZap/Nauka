#include <stdio.h>
#define rozmiar 5

int kwadrat(int a, int*pole, int*obwod) { 
	*pole = a * a;
	*obwod = 4 * a;
	return 0;
}

int main() {
	int tab[rozmiar][3];
	int pole, obwod, i;
	
	for (i = 0; i < rozmiar; i++) {
		kwadrat(i + 1, &pole, &obwod);
		tab[i][0] = i + 1;
		tab[i][1] = pole;
		tab[i][2] = obwod;

		printf("bok = %d pole = %d obwod = %d\n", tab[i][0], tab[i][1], tab[i][2]);
	}
		
	

	

	return 0;
}