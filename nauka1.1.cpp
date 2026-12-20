#include <stdio.h>


int pole_kwadratu(int a, int*pole, int*obwod) {
	*pole = a * a;
	*obwod = 4 * a;
	return 0;
}

int main() {

	int a = 3;
	int pole;
	int obwod;

	pole_kwadratu(a,&pole,&obwod);
	
	printf("pole = %d obwod = %d",pole ,obwod);

	return 0;
}