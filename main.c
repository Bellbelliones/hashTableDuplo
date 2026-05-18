#include <stdio.h>
#include <stdlib.h>
#include "ht.h"

/*
 Briana Vicente => 2023 - 2111 ;
 Delfina Ramos  => 2023 - 0596 ;
 Rodolfo Guzman => 2023 - 0090 ;
*/

int main()
{
    int m = 0, chave = 0, i = 0;
    char op;
    while (m <= 1)
    {
        limpaTela();
        printf("╔══════════════════════════════╗\n");
        printf("║       Pegando o Tamanho      ║\n");
        printf("╠══════════════════════════════╣\n");
        printf("║  Ao inserir a quantidade de  ║\n");
        printf("║  numeros que vai inserir     ║\n");
        printf("║  devera ter em conta que:    ║\n");
        printf("║                              ║\n");
        printf("║ -O número deve ser n > 1     ║\n");
        printf("║ -Se possivel, primo(opcional)║\n");
        printf("║                              ║\n");
        printf("╚══════════════════════════════╝\n");

        printf("Digite quantos números vai digitar: ");
        scanf("%d", &m);
        if (m <= 1)
        {
            printf("╔═════════════════════════════════════════════════════╗\n");
            printf("║  O numero que inseriu e menor ou igual que 1        ║\n");
            printf("╚═════════════════════════════════════════════════════╝\n");
        }
        pausarTela();
    }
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
                {
                    printf("╔══════════════════════════════╗\n");
                    printf("║        Chave Inserida        ║\n");
                    printf("╚══════════════════════════════╝\n");
                    i = i + 1;
                }
                else if (inserir(tabela, chave, m) == 2)
                {

                    printf("╔══════════════════════════════╗\n");
                    printf("║      Chave Já existente      ║\n");
                    printf("╚══════════════════════════════╝\n");
                }
            }
            else
            {
                printf("╔══════════════════════════════╗\n");
                printf("║          Vetor Cheio         ║\n");
                printf("╚══════════════════════════════╝\n");
            }

            break;
        case 'b':
            if (i >= 1)
            {
                imprimir(tabela, m);
                printf("╔══════════════════════════════╗\n");
                printf("║        Insira a Chave        ║\n");
                printf("╚══════════════════════════════╝\n");
                scanf("%d", &chave);
                if (remover(tabela, chave, m) == 0)
                {

                    printf("╔══════════════════════════════╗\n");
                    printf("║ Chave Eliminada com sucesso  ║\n");
                    printf("╚══════════════════════════════╝\n");
                    i = i - 1;
                }
                else
                {
                    printf("╔══════════════════════════════╗\n");
                    printf("║     Chave não encontrada     ║\n");
                    printf("╚══════════════════════════════╝\n");
                }
            }
            else
            {

                printf("╔══════════════════════════════╗\n");
                printf("║   Insira ao menos uma chave  ║\n");
                printf("╚══════════════════════════════╝\n");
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
            {

                printf("╔═══════════════════════════════════╗\n");
                printf("║  Chave Encontrada Na posição: %d  ║\n", pesquisar(tabela, chave, m));
                printf("╚═══════════════════════════════════╝\n");
            }
            else
            {
                printf("╔═══════════════════════════════════╗\n");
                printf("║        Chave não encontrada       ║\n");
                printf("╚═══════════════════════════════════╝\n");
            }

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

    return 0;
}