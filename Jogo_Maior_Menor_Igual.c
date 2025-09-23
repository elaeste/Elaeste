#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int numJogador, numComputador, resultado;
    char tipoComparacao;

    //Gerar número aleatorio
    srand(time(0));
    numComputador = rand() % 100 + 1;//Numero entre 1 e 100

    //Inicio do jogo
    printf("Bem-vindo ao Jogo Maior, Menor e Igual!\n");
    printf("Você deve escolher o numero e o tipo de comparação.\n");
    printf("M. Maior\n");
    printf("N. Menor\n");
    printf("I. Igual\n");

    printf("Escolha a Comparação: ");
    scanf("%c",&tipoComparacao);

    printf("Digite seu número (entre 1 a 100): ");
    scanf("%d",&numJogador);


    //Exibir Número do computador
    //printf("O número do computador é: (%d)\n",numComputador);

    switch (tipoComparacao)
    {
    case 'M':
    case 'm':
    printf("Você escolheu a opção Maior \n");
       resultado = numJogador > numComputador ? 1 : 0;

        break;
    case 'N':
    case 'n':
        printf("Você escolheu a opção Menor!! \n");
        resultado = numJogador < numComputador ? 1 : 0;
        break;
    case 'I':
    case 'i':
        printf("Você escolheu a opção Igual!! \n");
        resultado = numComputador == numJogador ? 1 : 0;
        break;
    
    default:
    printf("Opção Invalida!!\n");
        break;
    }

    if(resultado == 1){
        printf("PARABÉNS Você Venceu!!! seu Número (%d) e o Numero do Computador (%d)\n",numJogador,numComputador);

    }else{
        printf("INFELIZMENTE Você Perdeu!! seu Número (%d) e o Numero do Computador (%d)\n",numJogador,numComputador);
    }

    return 0;
}