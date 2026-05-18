#include <stdio.h>
#include <stdlib.h>
#include "ht.h"

void inicializar(cn tabela[], int m)
{
    // Inicializa o estado do vetor de estrutura com -1 = vazio
    for (int i = 0; i < m; i++)
        tabela[i].estado_BryDelRo = -1;
}

// para Calcular o h1(k) onde h1(k) = k mod M
int h1(int k, int m)
{
    return k % m;
}

// para Calcular o h2(k) onde h2(k) = 1 + (k mod (m - 1))
int h2(int k, int m)
{
    return 1 + (k % (m - 1));
}

// para Calcular o h(k,i) onde h(k, i) = [h1(k) + i*h2(k)] mod M
int h_funcao(int k, int m, int i)
{
    return (h1(k, m) + i * h2(k, m)) % m;
}

int inserir(cn tabela[], int k, int m)
{
    // variavel que será usada como o indice de tentativas
    int i = 0;

    while (i < m)
    {
        int indice = h_funcao(k, m, i);
        // retorna 0 quando a inserção é bem sucedida
        if (tabela[indice].estado_BryDelRo == -1 || tabela[indice].estado_BryDelRo == -2)
        {
            tabela[indice].chave_BryDelRo = k;

            tabela[indice].estado_BryDelRo = 1;

            return 0;
        }
        // caso encontre um numero já registado com o mesmo numero, retorna 2
        else if (tabela[indice].chave_BryDelRo == k)
        {
            return 2;
        }

        i++;
    }
    // Retorna 1 caso a inserssão não seja bem sucedida
    return 1;
}
int remover(cn tabela[], int k, int m)
{
    int i = 0;

    while (i < m)
    {
        // usa a mesma formula geral para calcular e encontrar o indice da posicao da chave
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

    printf("\n\n(-) => Vazio\n(/) => Deletado(Onde foi eliminado um numero, e agora esta disponivel)\n\n");

    printf("\t");
    for (int i = 0; i < m; i++)
        printf("%d\t\t", i);
    printf("\n╔");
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