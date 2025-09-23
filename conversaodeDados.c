#include<stdio.h>
int main(){
    float x = 5.5;
    float y = 2.2;
    float soma = x + y;
    float diferenca = x - y;
    float produto = x* y;
    float quociente = x / y;

    printf("A Soma de X + Y é: %.2f\n",soma);
    printf("A Diferença de X - Y é: %.2f\n",diferenca);
    printf("O Produto de X * Y é: %.2f\n",produto);
    printf("O Quociente de X / Y é: %.2f\n",quociente);


    printf("\n");
    int a = 10;
    float b = 3.5;
    float result = a +b;//'a' é convertido implicitamente em float
    printf("Conversão de Dados(Implicita)\n");
    printf("o resultada de a + b é: %.2f\n",result);
    printf("\n");

    int c = 10;
    int d = 3;
    float div = (float) c / d;//'c' é convertido explicitamente em float
    printf("Conversão de Dados(Explicitamente)\n");
    printf("o resultada de c / d é: %.2f\n",div);
    printf("\n");

}