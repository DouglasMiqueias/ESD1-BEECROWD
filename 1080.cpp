#include<stdio.h>
#define MAX 5

struct Node{
    int value;
    Node *next;

    // metodos construtores para o nó com parametro
    // o next sempre deve ser iniciado como nulo
    Node(int _value){
        value = _value;
        next = NULL;
    }

    // metodo construtor sem receber parametros
    Node(){
        next = NULL;
    }
};

struct List{
    Node *start;
    Node *end;
    int c;

    // metodo construtor para a lista, inicializando seu inicio e fim como nulo
    List()
    {
        start = NULL;
        end = NULL;
        c = 0;
    }

    // metodo para verificar se a lista está vazia
    //se a lista estiver vazia, retorna true;
    bool empty()
    {
        return start == NULL;
    }

    void pushfront(int value)
    {
        // cria um novo no, *n guarda a referencia do no;
        Node *n = new Node(value);
        c++;

        if(empty())
        {
            // se a lista estiver vazia, o inicio e o fim estao na mesma posicao;
            start = n;
            end = n;
            return;
        }
        // proximo do novo no recebe o valor de inicio; o inicio começa a tere o valor do novo no ;
        n->next = start;
        start = n;
    }
};




int main()
{
    List l;
    int valor;
    int maiorValor = 0;
    int posMaior = 0;

    for(int i = 1; i < MAX; i++)
    {
        scanf("%d", &valor);
        l.pushfront(valor);

        if(valor > maiorValor)
        {
            maiorValor = valor;
            posMaior = i;
        }
    }
    printf("Maior valor: %d \nposicao: %d", maiorValor, posMaior);
    return 0;
}
