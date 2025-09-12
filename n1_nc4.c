#include<stdio.h>
int main(){

    int idade = 25;//variavel do tipo inteiro 
    //int quantidade = 1;
    float altura = 1.75;// variavel do tipo float
    char letra ='A' ;
    char nome[20]= "Raimundo";
    //double peso = 90.3;

    /*printf("A idade de %s é: %d\n",nome,idade);
    printf("A altura é: %.2f\n", altura);
    printf("A letra é: %c\n", letra);*/
    printf("Digite sua Idade: ");
    scanf("%d",&idade);
    printf("A idade é: %d\n", idade);

 }