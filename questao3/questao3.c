#include <stdio.h>
#include <string.h>

int main(){
	
	struct Aluno {
		char nome[50];
		int idade;
		float nota;
	};
	
	struct Aluno alunos[5];
	
	
	for(int i=0; i<5; i++){
		printf("Insira o nome do aluno %d: ", i+1);
		scanf("%s", alunos[i].nome);
		
		printf("Insira a idade do aluno %d: ", i+1);
		scanf("%d", &alunos[i].idade);
		
		printf("Insira a nota do aluno %d: ", i+1);
		scanf("%f", &alunos[i].nota);
		
		printf("\n");
	}
	
	int indice;
	printf("Escolha um aluno pelo indice (1 a 5) e atualize sua nota: ");
	scanf("%d", &indice);
	
	float nota;
	printf("Insira a nova nota do aluno: ");
	scanf("%f", &nota);
	
	alunos[indice].nota = nota;
	
	printf("\n\nAluno %d atualizado com sucesso!\n\n", indice);
	printf("Nome do aluno: %s\n", alunos[indice].nome);
	printf("Idade do aluno: %d\n", alunos[indice].idade);
	printf("Nota do aluno: %.2f\n", alunos[indice].nota);
	
	
	return 0;	
}
