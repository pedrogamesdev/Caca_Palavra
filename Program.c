#include <stdio.h>
#include <Windows.h>
#include <stdbool.h>

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int tentativas = 6;
    char letra;
    char a = 'a';
    char x = 'x';
    char e = 'e';
    char w = 'w';
    bool A = false;
    bool X = false;
    bool E = false;
    bool W = false;
    bool acertou;

    printf("----------------------\n");
    printf("Quem é esse personagem?\n");
    printf("----------------------\n");
    printf("Escolhe uma letra:\n");
    printf("\n");

    while (tentativas > 0 && !(A && X && E && W))
    {

        if (A)
        {
            printf("%c", a);
        }
        else
        {
            printf("_");
        }
        if (X)
        {
            printf("%c", x);
        }
        else
        {
            printf("_");
        }
        if (E)
        {
            printf("%c", e);
        }
        else
        {
            printf("_");
        }
        if (W)
        {
            printf("%c", w);
        }
        else
        {
            printf("_");
        }
        printf("\n");
        
        scanf(" %c", &letra);
        acertou = false;

        // ver se cada letra
        if (letra == a)
        {
            A = true;
            acertou = true;
        }
        if (letra == x)
        {
            X = true;
            acertou = true;
        }
        if (letra == e)
        {
            E = true;
            acertou = true;
        }
        if (letra == w)
        {
            W = true;
            acertou = true;
        }
        if (!acertou)
        {
            printf("Letra errada!");
        }
        tentativas--;
        printf("Tentativa restante: %i \n", tentativas);
        printf("\n");
    }

    // se acertou todas as letras
    if (A && X && E && W)
    {
        printf("Parabens acertou!!!\n");
        printf(" O Pokemom é %c%c%c%c", a, x, e, w);
    }

    // se errou todas as tentativas
    if (!(A && X && E && W))
    {
        printf("Você perdeu!!!\n");
    }
    return 0;
}
