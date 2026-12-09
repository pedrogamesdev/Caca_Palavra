#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <stdbool.h>

bool procurarPalavra(char matriz[6][5], char palavra[])
{
    int linhasDirecao[] = {0, 1, 1, 1, 0, -1, -1, -1};
    int colunasDirecao[] = {1, 0, 1, -1, -1, 0, 1, -1};

    int tamanho = strlen(palavra);

    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            for (int d = 0; d < 8; d++)
            {
                int k;

                for (k = 0; k < tamanho; k++)
                {
                    int linha = i + k * linhasDirecao[d];
                    int coluna = j + k * colunasDirecao[d];

                    if (linha < 0 || linha >= 6 ||
                        coluna < 0 || coluna >= 5)
                    {
                        break;
                    }

                    char letra = palavra[k];

                    // Aceita letras minusculas ou maiusculas
                    if (letra >= 'a' && letra <= 'z')
                    {
                        letra = letra - 'a' + 'A';
                    }

                    if (matriz[linha][coluna] != letra)
                    {
                        break;
                    }
                }

                if (k == tamanho)
                {
                    return true;
                }
            }
        }
    }

    return false;
}

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    // O jogador deverá encontrar palavras escondidas em uma matriz de caracteres apresentada no terminal.
    // JOGO, GEL, GATO
    char resposta[20];
    char palavras[6][5] = {
        {'J', 'A', 'P', 'A', 'O'},
        {'T', 'O', 'M', 'E', 'R'},
        {'C', 'O', 'G', 'E', 'L'},
        {'X', 'S', 'M', 'O', 'A'},
        {'P', 'A', 'T', 'I', 'S'},
        {'G', 'A', 'T', 'O', 'X'}};

    int acertos = 0;
    int erros = 0;
    int tentativas = 0;

    int jogo = 0;
    int gel = 0;
    int gato = 0;

    bool j = false;
    bool g = false;
    bool ga = false;

    printf("----- Caça palavras -----\n");
    for (int i = 0; i < 6; i++)
    {
        printf("|     ");
        for (int k = 0; k < 5; k++)
        {
            printf("%c  ", palavras[i][k]);
        }
        printf("    |\n");
    }
    printf("-------------------------\n");
    printf("\n   Você terá 5 chances:   \n");

    while (tentativas < 5 && acertos < 3)
    {
        printf("\nDigite a palavra encontrada: \n");
        fgets(resposta, sizeof(resposta), stdin);
        resposta[strcspn(resposta, "\n")] = '\0';

        char a[] = "Jogo";
        char b[] = "Gel";
        char c[] = "Gato";

        if ((strcmp(resposta, "jogo") == 0 ||
             strcmp(resposta, "JOGO") == 0 ||
             strcmp(resposta, "Jogo") == 0) &&
            jogo == 0 &&
            procurarPalavra(palavras, resposta))
        {
            acertos++;
            jogo++;
        }
        else if ((strcmp(resposta, "gel") == 0 ||
                  strcmp(resposta, "GEL") == 0 ||
                  strcmp(resposta, "Gel") == 0) &&
                 gel == 0 &&
                 procurarPalavra(palavras, resposta))
        {
            acertos++;
            gel++;
        }
        else if ((strcmp(resposta, "gato") == 0 ||
                  strcmp(resposta, "GATO") == 0 ||
                  strcmp(resposta, "Gato") == 0) &&
                 gato == 0 &&
                 procurarPalavra(palavras, resposta))
        {
            acertos++;
            gato++;
        }
        else
        {
            erros++;
        }

        if (jogo == 1 && j == false)
        {
            j = true;
        }
        if (gel == 1 && g == false)
        {
            g = true;
        }
        if (gato == 1 && ga == false)
        {
            ga = true;
        }

        printf("\nPalavra encontradas: \n");

        if (j)
        {
            printf("     %s\n", a);
        }
        if (g)
        {
            printf("     %s\n", b);
        }
        if (ga)
        {
            printf("     %s\n", c);
        }
        tentativas++;
        printf("Status -> Acertos: %i/3 | Erros: %i | Tentativas: %i/5\n", acertos, erros, tentativas);
    }

    if (acertos == 3)
    {
        printf("Parabéns!!! VOCÊ ACERTOU TUDO!");
    }
    else
    {
        printf("Infelizmente você perdeu!");
    }

    return 0;
}
