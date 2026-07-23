#include <stdio.h>

typedef struct {
    char nome[60];
    char sigla[10];
    int hora;
    int hora_cumprida;
} Materias;

int main() {
    // Vetor com tamanho 9 para aceitar as 7 iniciais + 2 novas
    Materias faculdade[9] = {
        {"Algoritmos e Tecnicas de Programacao 1", "ATP1", 54, 42},
        {"Algoritmos e Tecnicas de Programacao 2", "ATP2", 54, 42},
        {"Estruturas de Dados", "ED", 81, 42},
        {"Bancos de Dados 1", "BD1", 54, 42},
        {"Bancos de Dados 2", "BD2", 54, 42},
        {"Projeto de Pesquisa e Inovacao 1", "PPI1", 81, 42},
        {"Ingles Instrumental", "ING", 27, 42}
    };
    for (int i=7;i<9;i++){
        scanf("%[^\n]s %[^\n]s %d %d\n",faculdade[i].nome,faculdade[i].sigla,&faculdade[i].hora,&faculdade[i].hora_cumprida);
    }
    for(int i=0;i<9;i++){
        printf("%s,%s,%d,%d\n",faculdade[i].nome,faculdade[i].sigla,faculdade[i].hora,faculdade[i].hora_cumprida);
    }
return 0;
}