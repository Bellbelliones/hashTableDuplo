typedef struct cn
{
    int chave_BryDelRo;
    int estado_BryDelRo;
} cn;

// funcoes com a formula dividida em partes
int h1(int k, int m);
int h2(int k, int m);
int h_funcao(int k, int m, int i);

// funcoes de manipulacao
int inserir(cn tabela[], int k, int m);
int pesquisar(cn tabela[], int k, int m);
int remover(cn tabela[], int k, int m);
void imprimir(cn tabela[], int m);

// funcoes auxiliares
// como criamos um vector de estrutura e o mesmo possui estado então esta funcao inicializa o estado de toda a posicao di vetor
void inicializar(cn tabela[], int m);
void limpaTela();
void pausarTela();