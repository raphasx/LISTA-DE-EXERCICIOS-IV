#include <stdio.h>
#include <string.h>

int main(){
	
	struct Aluno {
		char nome[50];
		int idade;
		float nota;
	};
	
	struct Aluno aluno = {"Raphael",   19, 15};
	
	printf("Nome do aluno: %s\n", aluno.nome);
	printf("Idade: %d\n", aluno.idade);
	printf("Nota: %.2f\n", aluno.nota);
	
	
	return 0;
}