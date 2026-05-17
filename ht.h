typedef struct cn
{
    int chave_BryDelRo;
    int estado_BryDelRo;
} cn;

void inicializar(cn tabela[], int m);

int h1(int k, int m);
int h2(int k, int m);
int h_funcao(int k, int m, int i);

int inserir(cn tabela[], int k, int m);
int pesquisar(cn tabela[], int k, int m);
int remover(cn tabela[], int k, int m);

void imprimir(cn tabela[], int m);
void limpaTela();
void pausarTela();