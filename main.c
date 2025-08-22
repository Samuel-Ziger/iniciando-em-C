#include <stdio.h>
#include <stdlib.h> // para usar system("cls") e system("pause") no Windows

// -------------------------------
// VARIÁVEIS GLOBAIS
// -------------------------------
// Array que vai armazenar até 10 números
int numeros[10];

// Variáveis da pilha
int topo = -1; // começa em -1 porque não tem nenhum elemento

// Variáveis da fila
int inicio = 0;  // posição do primeiro elemento
int fim = -1;    // posição do último elemento
int tamanho = 0; // quantos elementos existem na fila

// -------------------------------
// FUNÇÕES DA PILHA (LIFO)
// -------------------------------

// Inserir na pilha
void inserirPilha(int valor) {
    if (topo < 9) { // só cabe até 10 elementos (índices de 0 a 9)
        topo++;
        numeros[topo] = valor;
        printf("Elemento %d inserido na pilha.\n", valor);
    } else {
        printf("A pilha esta cheia!\n");
    }
}

// Remover da pilha
void removerPilha() {
    if (topo >= 0) {
        printf("Elemento removido: %d\n", numeros[topo]);
        topo--;
    } else {
        printf("A pilha esta vazia!\n");
    }
}

// Mostrar elementos da pilha
void mostrarPilha() {
    if (topo == -1) {
        printf("A pilha esta vazia!\n");
    } else {
        printf("Elementos da pilha: ");
        for (int i = topo; i >= 0; i--) {
            printf("%d ", numeros[i]);
        }
        printf("\n");
    }
}

// -------------------------------
// FUNÇÕES DA FILA (FIFO)
// -------------------------------

// Inserir na fila
void inserirFila(int valor) {
    if (tamanho < 10) { // ainda cabe
        fim = (fim + 1) % 10; // avança posição de forma circular
        numeros[fim] = valor;
        tamanho++;
        printf("Elemento %d inserido na fila.\n", valor);
    } else {
        printf("A fila esta cheia!\n");
    }
}

// Remover da fila
void removerFila() {
    if (tamanho > 0) {
        printf("Elemento removido: %d\n", numeros[inicio]);
        inicio = (inicio + 1) % 10; // avança circularmente
        tamanho--;
    } else {
        printf("A fila esta vazia!\n");
    }
}

// Mostrar elementos da fila
void mostrarFila() {
    if (tamanho == 0) {
        printf("A fila esta vazia!\n");
    } else {
        printf("Elementos da fila: ");
        int i = inicio;
        for (int c = 0; c < tamanho; c++) {
            printf("%d ", numeros[i]);
            i = (i + 1) % 10;
        }
        printf("\n");
    }
}

// -------------------------------
// FUNÇÃO PRINCIPAL
// -------------------------------
int main() {
    int modo;     // 1 = pilha, 2 = fila
    int opcao;    // opção do menu
    int valor;    // valor que o usuário vai inserir

    printf("Escolha o modo:\n");
    printf("1 - Pilha (LIFO)\n");
    printf("2 - Fila (FIFO)\n");
    printf("Digite: ");
    scanf("%d", &modo);

    do {
        printf("\n--- MENU ---\n");
        printf("1 - Inserir elemento\n");
        printf("2 - Remover elemento\n");
        printf("3 - Mostrar elementos\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: // Inserir
                printf("Digite um numero inteiro: ");
                scanf("%d", &valor);
                if (modo == 1) {
                    inserirPilha(valor);
                } else {
                    inserirFila(valor);
                }
                break;

            case 2: // Remover
                if (modo == 1) {
                    removerPilha();
                } else {
                    removerFila();
                }
                break;

            case 3: // Mostrar
                if (modo == 1) {
                    mostrarPilha();
                } else {
                    mostrarFila();
                }
                break;

            case 0:
                printf("Encerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}
/*
🔎 Explicação simplificada

numeros[10] → guarda os valores (tanto para pilha quanto para fila).

Pilha → usa topo para saber onde está o último elemento.

Fila → usa inicio, fim e tamanho para controlar quem entra e quem sai.

Menu → permite escolher as operações em loop (do ... while).*/