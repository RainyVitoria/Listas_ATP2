#include <stdio.h>
struct Aluno{
    int matricula;
    char nome[50];
    float nota;
};
int main (){
    struct Aluno aluno1 = {12345,"Maria Silva",9.5};
    printf("Matricula: %d\n",aluno1.matricula);
    printf("Nome: %s\n",aluno1.nome);
    printf("Nota %.1f\n",aluno1.nota);
    return 0;
}