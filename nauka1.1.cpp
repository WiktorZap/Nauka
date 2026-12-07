#include <stdio.h>
#define ROZMIAR 11
int main(){

	int tab[ROZMIAR]; //deklaracja tablicy
	for (int i = 0; i < ROZMIAR; i++) { //wypełnianie tablicy liczbami od 0 do 10 najpierw w pętli for deklarujemy zmienną i, która będzie pełniła rolę indeksu tablicy. Wartość i jest inicjalizowana na 0, a następnie sprawdzany jest warunek i < ROZMIAR. Jeśli warunek jest spełniony, wykonywane jest ciało pętli, w którym przypisujemy do elementu tablicy o indeksie i wartość i. Po wykonaniu ciała pętli zwiększamy wartość i o 1 (i++). Pętla powtarza się, aż warunek i < ROZMIAR przestanie być spełniony.
		tab[i] = i;
	}

	printf("Elementy tablicy: "); //wyświetlanie elementów tablicy
	for (int i = 0; i < ROZMIAR; i++) {
		printf("%d ", tab[i]);
	}
	

	return 0;
}