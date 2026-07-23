#include <stdio.h>
#include <string.h>

    typedef struct {
char nome[100]; 
int matricula; 
float nota1; 
float nota2; 
float media;
} Aluno;
int main() {
Aluno alunos[30];
for(int i=0;i<30;i++){
    printf("Nome do aluno(a): ");
    scanf("%[^\n]s",alunos[i].nome);
    printf("\nMatricula: ");
    scanf("%d",&alunos[i].matricula);
    printf("\nNota 1: ");
    scanf("%f",&alunos[i].nota1);
    printf("\nNota 2: ");
    scanf("%f",&alunos[i].nota2);
    printf("\nMédia: ");
    scanf("%f",&alunos[i].media);

}
return 0;
}