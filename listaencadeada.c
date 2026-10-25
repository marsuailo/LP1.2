
#include <stdio.h>
#include <stdlib.h>

struct no {
    int valor;
    struct no *prox;
};

struct no* criaNo(int x){
    struct no *p= malloc(sizeof(*p));
    p->valor= x;
    p->prox= NULL;
    return p;
}

void insereInicio(struct no **lista, int x){
    struct no* p= criaNo(x);
    p->prox= *lista;
    *lista= p;
}
void imprimeIterativo(struct no *lista){
    struct no* p= lista;
    while(p!= NULL){
        printf(" %d ", p->valor);
        p= p->prox;
    }
    printf("\n fim da lista \n");
}
void imprimeRecursivo(struct no *lista){
    struct no *p= lista;
    if(p != NULL){
        printf(" %d ", p->valor);
        imprimeRecursivo(p->prox);
    }
}

void tamanhoIterativo(struct no *lista){
    struct no *p= lista;
    int qtd=0;
    
    while(p!= NULL){
        qtd++;
        p= p->prox;
    }
    printf("\n resultado: %d", qtd);
    
}

void tamanhoRecursivo(struct no *lista, int qtd){
    struct no *p= lista;
    
    if (p !=NULL){
        
        tamanhoRecursivo(p->prox, qtd+1);
    }
    if (p ==NULL){
        printf("\n resultado: %d", qtd);
    }
}

int busca(struct no *lista, int x){
    struct no *p= lista;
    
    while(p != NULL){
        if (p->valor == x){
            return 1;
        }
        p= p->prox;
    }
    
    return 0;
}

int buscaRecursivo(struct no *lista, int x){
    struct no *p= lista;
    
    if(p== NULL){
        return 0;
    }
    
    if(p->valor == x){
        
        return 1;
    }
    return buscaRecursivo(p->prox, x);
}

void insereFinal(struct no **lista, int x){
    
    struct no* p= criaNo(x);
    
    struct no* phead= *lista;
    
    if(phead == NULL){
        phead= p;
    }
    
    while(phead->prox !=NULL){
        phead= phead->prox;
    }
    phead->prox = p;
}

void insereFinalRecursivo(struct no **lista, int x) {
    
    struct no *phead = *lista;

    if (phead == NULL) {
        struct no *p = criaNo(x);
        *lista = p;
        return;
    }

    insereFinalRecursivo(&(phead->prox), x);
}

void removeValor(struct no **lista, int x){
    struct no* p= *lista;
    
    while(p != NULL ){
        
        if(p->valor == x){
            
            *lista= (*lista)->prox;
            free(p);
            return;
        }
        
        p= p->prox;
    }
    
    if (p== NULL){
        printf("Nao existe");
    }
}

void removeValorRecursivo(struct no **lista, int x){
    struct no *p= *lista;
    
    if(p == NULL){
        printf("nao tem");
    }
    
    if(p->valor== x){
        *lista= (*lista)->prox;
        free(p);
        return;
    }
    
    removeValorRecursivo(&(p->prox) , x);
    
}

void inverteLista(struct no **lista){
    struct no *ant= NULL;
    struct no *p= *lista;
    struct no *prox= NULL;
    
    
    while(p != NULL){
        prox= p->prox;
        p->prox= ant;
        ant= p;
        p= prox;
    }
    
    *lista= ant;
    
}

void limpar(struct no **lista){
    struct no *p= NULL;
    
    while (*lista != NULL){
        
        p= *lista;
        *lista= (*lista)->prox;
        free(p);
        
    }
    printf("limpo");
}

void limparRecursivo(struct no **lista){
    
    if(*lista == NULL){
        printf("fim da lista");
        return;
    }
    
    struct no *p= *lista;
    
    if (p != NULL){
        
        limparRecursivo(&(p->prox));
        free(p);
        *lista= NULL;
    }
}

int main()
{
    int x;
    int qtd =0;
    int tem;
    printf("digite o numero: ");
    scanf("%d", &x);
    
    struct no* phead= criaNo(x);
    
    
    if (phead == NULL){
        printf("erro ao alocar");
        return 0;
    }
    
    //insereInicio(&phead, x+1);
    //insereFinal(&phead, 12);
    
    
    //insereFinalRecursivo(&phead, 12);
    
    //removeValor(&phead , 122);
    //removeValorRecursivo(&phead, 122);
    
    //inverteLista(&phead);
    
    //limpar(&phead);
    //limparRecursivo(&phead);
    
    //imprimeIterativo(phead);
    //imprimeRecursivo(phead);
    
    //tamanhoIterativo(phead);
    //tamanhoRecursivo(phead, qtd);
    
    //busca(phead, 22);
    //buscaRecursivo(phead, 13);
    
   
    
    
    free(phead);

    return 0;
}
