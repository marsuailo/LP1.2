
#include <stdio.h>
#include <string.h>

void tenta(char *p, char *atual, int pos, int n) {
    
    if (pos == n) {
        atual[pos] = '\0';
        printf("%s ", atual);
        return;
    }

    int num = p[pos] - '0';

    switch (num) {
        case 0:
        
            atual[pos] = '0';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '8';
            tenta(p, atual, pos + 1, n);
            break;

        case 1:
        
            atual[pos] = '1';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '2';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '4';
            tenta(p, atual, pos + 1, n);
            break;

        case 2:
        
            atual[pos] = '2';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '1';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '3';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '5';
            tenta(p, atual, pos + 1, n);
            break;

        case 3:
        
            atual[pos] = '3';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '2';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '6';
            tenta(p, atual, pos + 1, n);
            break;

        case 4:
        
            atual[pos] = '4';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '1';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '5';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '7';
            tenta(p, atual, pos + 1, n);
            break;

        case 5:
        
            atual[pos] = '5';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '2';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '4';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '6';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '8';
            tenta(p, atual, pos + 1, n);
            break;

        case 6:
        
            atual[pos] = '6';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '3';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '5';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '9';
            tenta(p, atual, pos + 1, n);
            break;

        case 7:
        
            atual[pos] = '7';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '4';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '8';
            tenta(p, atual, pos + 1, n);
            break;

        case 8:
        
            atual[pos] = '8';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '0';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '5';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '7';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '9';
            tenta(p, atual, pos + 1, n);
            break;

        case 9:
        
            atual[pos] = '9';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '6';
            tenta(p, atual, pos + 1, n);
            atual[pos] = '8';
            tenta(p, atual, pos + 1, n);
            break;
    }
}

int main() {
    
    char num[5];
    char atual[5];

    printf("Digite o numero da sequencia: ");

    if (scanf("%4s", num) != 1) {
        return 1;
    }

    int tamanho = strlen(num);

    tenta(num, atual, 0, tamanho);


    return 0;
}
