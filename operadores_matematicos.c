#include<stdio.h>

int main(){
    int a = 15;
    int b = 5;
    printf("Valor Inicial::::::::::::::::::::::::::\n");
    printf("Novo valor de a é: %d\n", a);
    printf("Novo valor de b é: %d\n", b);
     printf("::::::::::::::::::::::::::\n");

   /* printf("Digite o valor de A: ");
    scanf("%d",&a);
    printf("Digite o valor de B: ");
    scanf("%d",&b);*/
    // Operadores aritméticos
    int soma = a + b; //Operador SOMA (+)
    int sub = a - b; //Operador SUBTRAÇÃO (-)
    int mult = a * b; //Operador MULTIPLICAÇÃO (*)
    int div = a / b; //Operador DIVISÃO (/)
    
     // Operadores de atribuição
    a += 2; // a será 17
    b *= 3; // b será 15                                                                           
 
     
    // Exibição dos resultados
    printf("Soma: %d\n", soma);
    printf("Subtração: %d\n", sub);
    printf("Multiplicação: %d\n", mult);
    printf("Divisão: %d\n", div);
    printf("Novo valor de a (após += 2 ): %d\n", a);
    printf("Novo valor de b (após *= 3 ): %d\n", b);

     // Operadores de incremento e decremento
    a++; // a será 18
    printf("Novo valor de (a++) é: %d\n", a);
    a--; // a será 17
    printf("Novo valor de (a--) é: %d\n", a);
    b--; // b será 17
    printf("Novo valor de (b++) é: %d\n", a);
    b++; // b será 15
    printf("Novo valor de (b--) é: %d\n", b);
 
    return 0;
}