/*
 * bubble_sort.c
 *
 * Implementa o algoritmo Bubble Sort para ordenar vetores.
 * Inclui uma versão otimizada que para quando o vetor já está ordenado.
 *
 */

#include <stdio.h>

/*
========================
assinatura das funções
========================
*/
void bubble_sort(int list[], int tam);
void print_list(int list[], int tam);

/*
=========
 main
=========
 */
int main() {
	int list[4] = {6, 2, 8, 11};
	
	bubble_sort(list, 4);
	
	print_list(list, 4);
	
	return 0;
}
/*
==========
 funções
==========
*/

/*
 * ordena um vetor de int em ordem crescente
 *
 * list - vetor de inteiros
 * tam - tamanho do vetor
 */
void bubble_sort(int list[], int tam){
	int cont = 99;
	int i; int aux;
	
	while(cont != 0){
		cont = 0;
		
		// compara com o da frente e inverte, não compara o ultimo com acesso indevido
		// tam - 1 == ultimo elemento
		for (i = 0; i < tam - 1; i++) {			
			if (list[i+1] < list[i]) {
				aux = list[i+1];
				list[i+1] = list[i];
				list[i] = aux;
				
				cont++;
			}
		}
	}
}

/*
 * imprime lista de inteiros
 */
void print_list(int list[], int tam) {
	int i;
	for (i = 0; i < tam; i++) {
		printf("%d ", list[i]);
	}	
}
