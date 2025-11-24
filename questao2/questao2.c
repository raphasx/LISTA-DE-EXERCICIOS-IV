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
		printf("Digite o nome do aluno %d: ", i+1);
		scanf("%s", alunos[i].nome);
		
		printf("Digite a idade do aluno %d: ", i+1);
		scanf("%d", &alunos[i].idade);
		
		printf("Digite a nota do aluno %d: ", i+1);
		scanf("%f", &alunos[i].nota);
		
		printf("\n\n");
	}
	
	
	printf("=======Lista de alunos========== \n\n\n");
	for(int i=0; i<5; i++){
		printf("Nome do aluno %d : %s\n", i+1, alunos[i].nome);
		printf("Idade %d : %d\n", i, alunos[i].idade);
		printf("Nota %d : %.2f\n", i, alunos[i].nota);
		printf("\n\n");
	}
	
	return 0;
}