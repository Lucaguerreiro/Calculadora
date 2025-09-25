#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void PrimeiroGrau()
{
    float a, b, x;
    
            printf("Equacao do Primeiro Grau\n");
            printf("Forma Utilizada: ax + b = 0\n");

            // entrada de dados
            printf("Digite o valor de a: ");
            scanf("%f", &a);
            printf("Digite o valor de b: ");
            scanf("%f", &b);

            // resultado da equação
            printf("Equacao informada: %.0f x %0.f = 0\n", a, b);

            // verifica os casos
                  if (a == 0.0f) {
                if (b == 0.0f) {
                    printf("A equacao fica: 0x + 0 = 0 \n");
                    printf("-> Existem infinitas solucoes para este calculo. \n");
                } else {
                    printf("Passos:\n");
                    printf("1) A equacao fica: 0x + %.1f = 0 \n", b);
                    printf("2) Isso nunca eh verdadeiro. \n");
                    printf("-> Nao existe solucao. \n");
                }
            } else {
                printf("Passos:\n");
                printf("1) Escreva a equacao: (%.0f) x + (%.0f) = 0 \n", a, b);
                printf("2) Isole o termo com x: (%.0f)x = (%.0f) \n", a, b);
                printf("3) Divida ambos os lados por %.0f\n", a);
                x = -b / a;
                printf("4) Calculo: x = %.0f / %.0f = %.4f \n", -b, a, x);
                printf("Solucao: x = %.4f \n", x);
            }
}

void SegundoGrau()
{
    float a, b, c;        // coeficientes da equação
    float delta, x1, x2;  // variáveis para cálculo das raízes

    // pede os valores para o usuário
    printf("Digite o valor de a: ");
    scanf("%f", &a);
    printf("Digite o valor de b: ");
    scanf("%f", &b);
    printf("Digite o valor de c: ");
    scanf("%f", &c);

    //se o usuario colocar 0 como o valor de a, o programa vai encerrar com um aviso
    if (a == 0.0f) {
    printf("\nComo a = 0, o que voce digitou e uma equacao do segundo grau.\n");
    printf("Use a opcao de equacao do primeiro grau.\n");
    return;  // sai da função
    }

    // mostra a equação montada
    printf("\nEquacao: %.1fx^2 + %.1fx + %.1f = 0\n", a, b, c);

    // calcula o delta
    delta = (b * b) - (4 * a * c);
    printf("\nPasso 1: delta = b^2 - 4ac\n");
    printf("delta = (%.1f^2) - 4 * %.1f * %.1f\n", b, a, c);
    printf("delta = %.1f\n", delta);

    // verifica o valor de delta
    if (delta < 0) {
        printf("\nNao existem raizes reais.\n");
    } 
    else if (delta == 0) {
        printf("\nPasso 2: Como delta = 0, existe apenas uma raiz.\n");
        x1 = -b / (2 * a);
        printf("x = -b / 2a\n");
        printf("x = (%.1f) / (2 * %.1f)\n", -b, a);
        printf("x = %.2f\n", x1);
    } 
    else {
        printf("\nPasso 2: Como delta > 0, existem duas raizes.\n");
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);

        printf("x1 = (-b + sqrt(delta)) / 2a\n");
        printf("x1 = (%.1f + sqrt(%.1f)) / (2 * %.1f)\n", -b, delta, a);
        printf("x1 = %.2f\n", x1);

        printf("\n");
        printf("x2 = (-b - sqrt(delta)) / 2a\n");
        printf("x2 = (%.1f - sqrt(%.1f)) / (2 * %.1f)\n", -b, delta, a);
        printf("x2 = %.2f\n", x2);
    }
    
}
void SobrePrograma()
{
    printf("Sobre:");
    printf(" Esse progama foi desenvolvido para a finalidade de calcular \n");
    printf(" equações de primeiro grau e segundo grau. \n");
    printf(" Tambem mostrando o passo a passo da operação \n");
    
    printf("Autores do programa: \n");
    printf("                                                                                     \n");
    printf(" ___       ___  ___  ________  ________                                              \n");
    printf("|\\  \\     |\\  \\|\\  \\|\\   ____\\|\\   __  \\                                             \n");
    printf("\\ \\  \\    \\ \\  \\\\\\  \\ \\  \\___|\\ \\  \\|\\  \\                                            \n");
    printf(" \\ \\  \\    \\ \\  \\\\\\  \\ \\  \\    \\ \\   __  \\                                           \n");
    printf("  \\ \\  \\____\\ \\  \\\\\\  \\ \\  \\____\\ \\  \\ \\  \\                                          \n");
    printf("   \\ \\_______\\ \\_______\\ \\_______\\ \\__\\ \\__\\                                         \n");
    printf("    \\|_______|\\|_______|\\|_______|\\|__|\\|__|                                         \n");
    printf("                                                                                     \n");
    printf(" ==== Luca Guerreiro Ramos ==== \n");
    printf("                                                                                     \n");
    printf(" ________ _______   ________  ________   ________  ________   ________  ________     \n");
    printf("|\\  _____\\\\  ___ \\ |\\   __  \\|\\   ___  \\|\\   __  \\|\\   ___  \\|\\   ___ \\|\\   __  \\    \n");
    printf("\\ \\  \\__/\\ \\   __/|\\ \\  \\|\\  \\ \\  \\\\ \\  \\ \\  \\|\\  \\ \\  \\\\ \\  \\ \\  \\_|\\ \\ \\  \\|\\  \\   \n");
    printf(" \\ \\   __\\\\ \\  \\_|/_\\ \\   _  _\\ \\  \\\\ \\  \\ \\   __  \\ \\  \\\\ \\  \\ \\  \\ \\\\ \\ \\  \\\\\\  \\  \n");
    printf("  \\ \\  \\_| \\ \\  \\_|\\ \\ \\  \\\\  \\\\ \\  \\\\ \\  \\ \\  \\ \\  \\ \\  \\\\ \\  \\ \\  \\_\\\\ \\ \\  \\\\\\  \\ \n");
    printf("   \\ \\__\\   \\ \\_______\\ \\__\\\\ _\\\\ \\__\\\\ \\__\\ \\__\\ \\__\\ \\__\\\\ \\__\\ \\_______\\ \\_______\\\n");
    printf("    \\|__|    \\|_______|\\|__|\\|__|\\|__| \\|__|\\|__|\\|__|\\|__| \\|__|\\|_______|\\|_______| \n");
    printf("                                                                                     \n");
    printf(" ==== Fernando Henrique Rodrigues da Silva ==== \n");

}

int main()
{
    //Variáveis Declaradas
    int opcao;

    //Pagína inicial do programa
    printf("Calculadora: Equacoes de 1 e 2 grau \n");
    printf("1. Equacao de 1 Grau \n");
    printf("2. Equacao de 2 Grau \n");
    printf("3. Sobre o programa \n");
    printf("4. Encerrar programa. \n");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        PrimeiroGrau();
        break;
    case 2:
        SegundoGrau();
        break;
    case 3:
        SobrePrograma();
        break;
    case 4:
        printf("Encerrando Programa! \n");
        return 0;
    default:
        printf("Opcao invalida! Por favor, digite um numero de 1 a 4.\n");
        break;
    }
}
