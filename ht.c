#include <stdio.h>
#include <stdlib.h>
#include "ht.h"

void inicializar(cn tabela[], int m)
{
    // -1 = vazio
    for (int i = 0; i < m; i++)
        tabela[i].estado_BryDelRo = -1;
}

int h1(int k, int m)
{
    return k % m;
}

int h2(int k, int m)
{
    return 1 + (k % (m - 1));
}

int h_funcao(int k, int m, int i)
{
    return (h1(k, m) + i * h2(k, m)) % m;
}

int inserir(cn tabela[], int k, int m)
{
    int i = 0;

    while (i < m)
    {
        int indice = h_funcao(k, m, i);

        if (tabela[indice].estado_BryDelRo == -1 || tabela[indice].estado_BryDelRo == -2)
        {
            tabela[indice].chave_BryDelRo = k;

            tabela[indice].estado_BryDelRo = 1;

            return 0;
        }
        else if (tabela[indice].chave_BryDelRo == k)
        {
            printf("Chave já existente\n");
            return 2;
        }

        i++;
    }

    return 1;
}
int remover(cn tabela[], int k, int m)
{
    int i = 0;

    while (i < m)
    {
        int indice = h_funcao(k, m, i);

        if (tabela[indice].chave_BryDelRo == k)
        {
            tabela[indice].chave_BryDelRo = 0;
            tabela[indice].estado_BryDelRo = -2;

            return 0;
        }
        i++;
    }
    return 1;
}
int pesquisar(cn tabela[], int k, int m)
{
    int i = 0;

    while (i < m)
    {
        int indice = h_funcao(k, m, i);
        if (tabela[indice].chave_BryDelRo == k)
        {
            return indice;
        }
        i++;
    }
    return -1;
}
void imprimir(cn tabela[], int m)
{

    printf("\n\n(-) => Vazio\n(/) => Deletado\n\n");
    printf("╔");
    for (int i = 0; i < m; i++)
        printf("═══════════════");

    printf("═╗\n");

    printf("║");
    for (int i = 0; i < m; i++)
    {
        if (tabela[i].estado_BryDelRo == 1)
        {
            printf("\t%d\t", tabela[i].chave_BryDelRo);
        }
        else if (tabela[i].estado_BryDelRo == -1)
        {
            printf("\t-\t");
        }
        else if (tabela[i].estado_BryDelRo == -2)
        {
            printf("\t/\t");
        }
        printf("║");
    }
    printf("\n╚");
    for (int i = 0; i < m; i++)
        printf("═══════════════");

    printf("═╝\n");
}
void limpaTela()
{
    system("cls");
    system("clear");
}
void pausarTela()
{
    int c;

    printf("Pressione Enter para continuar...");

    while ((c = getchar()) != '\n' && c != EOF)
        ;

    getchar();
}