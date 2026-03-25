#include <iostream>
using namespace std;

int soma(int a, int b) {
	return a + b;
}

int multiplicacao(int a, int b) {
	return a * b;
}

float divisao(int a, int b) {	
	if (b == 0) {
		cout << "Erro: divisão por zero!" << endl;
		return 0;
	}
	return (float)a / b;
}

int main() {
	int x = 10;
	int y = 2;

	int resultadoSoma = soma(x, y);
	int resultadoMultiplicacao = multiplicacao(x, y);
	float resultadoDivisao = divisao(x, y);

	cout << "Soma: " << resultadoSoma << endl;
	cout << "Multiplicação: " << resultadoMultiplicacao << endl;
	cout << "Divisão: " << resultadoDivisao << endl;

	return 0;
}
