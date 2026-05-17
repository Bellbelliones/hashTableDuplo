#include <stdio.h>
#include <stdlib.h>
#include "ht.h"

int main()
{
    int m = 0, chave = 0, i = 0;
    char op;
    printf("╔══════════════════════════════╗\n");
    printf("║       Pegando o Tamanho      ║\n");
    printf("╚══════════════════════════════╝\n");
    printf("Digite quantos números vai digitar: ");
    scanf("%d", &m);
    cn tabela[m];

    // Essa função está a se responsabilizar por colocar todos os espaços do vector como vazio
    inicializar(tabela, m);

    while (op != 's')
    {
        limpaTela();
        printf("╔════════════════════════════════════════════════╗\n");
        printf("║                  HASTABLE DUPLO                ║\n");
        printf("╠════════════════════════════════════════════════╣\n");
        printf("║  [a] Inserir                                   ║\n");
        printf("║  [b] Remover                                   ║\n");
        printf("║  [c] Imprimir                                  ║\n");
        printf("║  [d] Pesquisar                                 ║\n");
        printf("║                                                ║\n");
        printf("║  [s] Sair                                      ║\n");
        printf("╚════════════════════════════════════════════════╝\n");
        scanf("%c", &op);
        switch (op)
        {
        case 'a':
            if (i < m)
            {
                printf("╔══════════════════════════════╗\n");
                printf("║        Insira a Chave        ║\n");
                printf("╚══════════════════════════════╝\n");
                scanf("%d", &chave);
                if (inserir(tabela, chave, m) == 0)
                    i = i + 1;
            }
            else if (inserir(tabela, chave, m) == 2)
            {

                printf("╔══════════════════════════════╗\n");
                printf("║   Chave Já existente Cheio   ║\n");
                printf("╚══════════════════════════════╝\n");
            }
            else
            {
                printf("╔══════════════════════════════╗\n");
                printf("║          Vetor Cheio         ║\n");
                printf("╚══════════════════════════════╝\n");
            }

            break;
        case 'b':

            printf("╔══════════════════════════════╗\n");
            printf("║        Insira a Chave        ║\n");
            printf("╚══════════════════════════════╝\n");
            scanf("%d", &chave);
            if (remover(tabela, chave, m) == 0)
            {
                printf("Chave Eliminada com sucesso\n");
                i = i - 1;
            }
            else
            {
                printf("Chave não encontrada\n");
            }
            break;
        case 'c':

            printf("╔══════════════════════════════╗\n");
            printf("║             VETOR            ║\n");
            printf("╚══════════════════════════════╝\n");
            imprimir(tabela, m);
            break;
        case 'd':

            printf("╔══════════════════════════════╗\n");
            printf("║        Insira a Chave        ║\n");
            printf("╚══════════════════════════════╝\n");
            scanf("%d", &chave);
            if (pesquisar(tabela, chave, m) != -1)
                printf("Chave Encontrada Na posição: %d\n", pesquisar(tabela, chave, m));
            else
                printf("Chave não encontrada\n");

            break;
        case 's':

            printf("╔══════════════════════════════╗\n");
            printf("║            Saindo...         ║\n");
            printf("╚══════════════════════════════╝\n");

            break;

        default:
            break;
        }
        pausarTela();
    }
    // Enquanto não percorrer todo vetor, percorre
    while (i < m)
    {
        limpaTela();
        imprimir(tabela, m);
        printf("Insira o numero: ");
        scanf("%d", &chave);
        if (chave != -1)
        {
            if (inserir(tabela, chave, m) == 0)
                i = i + 1;
        }
        else
            break;
    }

    limpaTela();
    imprimir(tabela, m);
    return 0;
}