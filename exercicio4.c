// Considere um cadastro de produtos de um estoque, com as seguintes informações para
// cada produto:
// Código de identificação do produto: representado por um valor inteiro
// Nome do produto: com até 50 caracteres
// Quantidade disponível no estoque: representado por um número inteiro
// Preço de venda: representado por um valor real
// (a) Defina uma estrutura, denominada produto, que tenha os campos apropriados para
// guardar as informações de um produto
// (b) Crie um conjunto de N produtos (N é um valor fornecido pelo usuário) e peça ao
// usuário para entrar com as informações de cada produto
// (c) Encontre o produto com o maior preço de venda
// (d) Encontre o produto com a maior quantidade disponível no estoque

struct produto{
    int cod;
    char nome[50];
    int qtd;
    float preco;
};

void preencherProduto(struct produto *p, int n);

int main(){
    
    int n, codMaior;
    float maiorPreco = 0.0;
    int maiorQtd = 0;

    printf("\n\tInsira quantos produtos serão adicionados: ");
    scanf("%d", &n);

    struct produto *cadastro = (struct produto*) malloc(n * sizeof(struct produto));


    // preencherProduto(cadastro, n);

    for(int i = 0; i < n; i++){
        printf("\nInsira o nome do produto: ");
        scanf("%s", cadastro[i].nome);
        // getchar(&cadastro[i].nome);

        printf("\nInsira a quantidade que há em estoque: ");
        scanf("%d", &cadastro[i].qtd);
        // getchar();

        printf("\nInsira o valor do produto em um numero real: ");
        scanf("%lf", &cadastro[i].preco);
        // getchar();

        cadastro[i].cod = i;

        printf("\n\n\tPRODUTO %d REGISTRADO!", i + 1);

    }

    for(int i = 0; i < n; i++){
        if(cadastro[i].preco > maiorPreco){
            codMaior = i;
            maiorPreco = cadastro[i].preco;
        }
    }

    printf("\n\n\tO Produto de código %d possui o maior valor, um total de %.2lf reais.\n", codMaior, cadastro[codMaior].preco);

    for(int i = 0; i < n; i++){
        if(cadastro[i].qtd > maiorQtd){
            codMaior = i;
            maiorQtd = cadastro[i].qtd;
        }
    }

    printf("\n\n\tO Produto de código %d possui a maior quantidade, um total de %d disponível.\n", codMaior, cadastro[codMaior].qtd);
}

void preencherProduto(struct produto *p, int n){

    for(int i = 0; i < n; i++){
        printf("\nInsira o nome do produto: ");
        scanf("%s", p->nome);

        printf("\nInsira a quantidade que há em estoque: ");
        scanf("%d", p->qtd);

        printf("\nInsira o valor do produto em um numero real: ");
        scanf("%ld", p->preco);

        p->cod = i;

        printf("\n\n\tPRODUTO %d REGISTRADO!", i + 1);
    }
}