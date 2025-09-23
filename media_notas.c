#include<stdio.h>

int main(){

    //Variaveis para receber as notas e depois calcular a media
    float nota1;
    float nota2;
    float media;

    printf("Digite a nota1: ");
    scanf("%f",&nota1);
    printf("Digite a nota2: ");
    scanf("%f",&nota2);
    
    media = (nota1 + nota2) / 2;
    if(media >= 6){
        printf("O aluno foi APROVADO com média de : %.2fn" ,media);
    }else{
        printf("O aluno foi REPROVADO com média de: %.2f\n",media);
    }
    
    printf("\n");

}