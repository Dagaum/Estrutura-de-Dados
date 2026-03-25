#include <iostream>
using namespace std;

int somarVetor(int vetor[], int tamanho) {
	int soma = 0;
	
	for (int i = 0; i < tamanho; i++) {
		soma += vetor[i];
	}
	
	return soma;
}

int main() {
	int numeros[5] = {1, 2, 3, 4, 5};
	
	int resultado = somarVetor(numeros, 5);
	
	cout << "A soma dos elementos do vetor é: " << resultado << endl;
	
	return 0;
}
