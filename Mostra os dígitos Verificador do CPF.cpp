#include <stdio.h>
int Digitos(int a, int m[1][9]) {
    for (int i = 8; i >= 0; i--) {
        m[0][i] = a % 10;
        a = a / 10;
    }
}

int multiplica(int m[1][9]) {
    int soma = 0, mod = 10, r;
    for (int i = 0; i < 9; i++) {
        soma = soma + (m[0][i] * mod);
        mod--;
    }
    r = 11 - (soma % 11);
    if (r == 11 || r == 10) {
    	r = 0;
    }
	return r;
}

int atribuicao(int a[1][9], int b[1][11]) {
    for (int i = 0; i < 9; i++) {
        b[0][i] = a[0][i];
    }
}

int multiplica2(int m[1][11]) {
    int soma = 0, mod = 10, r;
    for (int i = 1; i < 10; i++) {
        soma = soma + (m[0][i] * mod);
        mod--;
    }
    r = 11 - (soma % 11);
    if (r == 11 || r == 10) {
    	r = 0;
	}
	return r;
}

int main() {
    int cp, CPF[1][9], CPF_comp[1][11], rest;
    printf("Digite os primeiros 9 algarismos do seu CPF:\n");
    printf("*Escreva de forma corrida, ou seja, sem pontos ou caracteres*\n\n");
    scanf("%i", &cp);
    Digitos(cp, CPF);
    rest = multiplica(CPF);
    atribuicao(CPF, CPF_comp);
    CPF_comp[0][9] = rest;
    rest = multiplica2(CPF_comp);
    CPF_comp[0][10] = rest;
    printf("Seu CPF completo e:\n\n");
    for (int i = 0; i < 11; i++) {
        printf("%i", CPF_comp[0][i]);
        if (i == 8) {
            printf(" - ");
        }
    }
    return 0;
}
