#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    char nome[100], disciplina[100];
    int idade, matricula;
    float altura, peso, imc;

    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = 0;  

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite sua matrícula: ");
    scanf("%d", &matricula);

    printf("Digite sua disciplina: ");
    fgets(disciplina, sizeof(disciplina), stdin);
    disciplina[strcspn(disciplina, "\n")] = 0;  

    printf("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Digite seu peso: ");
    scanf("%f", &peso);

    if (idade < 18)
    {
        printf("Você é menor de idade.\n");

    }
    else{
        printf("Você é maior de idade.\n");
    }

    if (imc < 25)
    {
        printf("Você está com peso normal.\n");
    }
    else if (imc < 30)
    {
        printf("Você está com sobrepeso.\n");
    }
    else
    {
        printf("Você está com obesidade.\n");
    }

    
    printf("\n_________Informações do Estudante________\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Matrícula: %d\n", matricula);
    printf("Disciplina: %s\n", disciplina);
    printf("Altura: %.2f\n", altura);
    printf("Peso: %.2f\n", peso);

    printf("IMC: %.2f\n", peso / (altura * altura));

    printf("\n_____________Fim do Programa_____________\n");

    return 0;
}