#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 10 // capacidade máxima

// -------------------------------
// VARIÁVEIS GLOBAIS
// -------------------------------
char fila[MAX][50];  // Fila de clientes
int inicio = 0, fim = -1, tamanho = 0;

char pilha[MAX][50]; // Pilha de operações
int topo = -1;

// -------------------------------
// FUNÇÕES DA FILA (CLIENTES)
// -------------------------------
void adicionarCliente(char nome[]) {
    if (tamanho < MAX) {
        fim = (fim + 1) % MAX;
        strcpy(fila[fim], nome);
        tamanho++;
        printf("Cliente %s entrou na fila.\n", nome);
    } else {
        printf("A fila esta cheia!\n");
    }
}

void atenderCliente() {
    if (tamanho > 0) {
        printf("Cliente atendido: %s\n", fila[inicio]);
        inicio = (inicio + 1) % MAX;
        tamanho--;
    } else {
        printf("A fila esta vazia!\n");
    }
}

void mostrarFila() {
    if (tamanho == 0) {
        printf("Fila vazia.\n");
    } else {
        printf("Fila de clientes: ");
        int i = inicio;
        for (int c = 0; c < tamanho; c++) {
            printf("[%s] ", fila[i]);
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

// -------------------------------
// FUNÇÕES DA PILHA (HISTÓRICO)
// -------------------------------
void registrarOperacao(char operacao[]) {
    if (topo < MAX - 1) {
        topo++;
        strcpy(pilha[topo], operacao);
        printf("Operacao registrada: %s\n", operacao);
    } else {
        printf("Historico cheio!\n");
    }
}

void desfazerOperacao() {
    if (topo >= 0) {
        printf("Desfeita ultima operacao: %s\n", pilha[topo]);
        topo--;
    } else {
        printf("Nenhuma operacao para desfazer.\n");
    }
}

void mostrarPilha() {
    if (topo == -1) {
        printf("Historico vazio.\n");
    } else {
        printf("Historico de operacoes: ");
        for (int i = topo; i >= 0; i--) {
            printf("[%s] ", pilha[i]);
        }
        printf("\n");
    }
}

// -------------------------------
// PROGRAMA PRINCIPAL
// -------------------------------
int main() {
    int opcao;
    char nome[50];

    do {
        printf("\n=== SISTEMA DE ATENDIMENTO ===\n");
        printf("1 - Adicionar cliente na fila\n");
        printf("2 - Atender cliente\n");
        printf("3 - Mostrar fila\n");
        printf("4 - Registrar operacao (historico)\n");
        printf("5 - Desfazer ultima operacao\n");
        printf("6 - Mostrar historico\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar(); // limpar buffer do ENTER

        switch(opcao) {
            case 1:
                printf("Nome do cliente: ");
                fgets(nome, sizeof(nome), stdin);
                nome[strcspn(nome, "\n")] = '\0'; // remover \n
                adicionarCliente(nome);
                break;

            case 2:
                atenderCliente();
                break;

            case 3:
                mostrarFila();
                break;

            case 4:
                printf("Descricao da operacao: ");
                fgets(nome, sizeof(nome), stdin);
                nome[strcspn(nome, "\n")] = '\0';
                registrarOperacao(nome);
                break;

            case 5:
                desfazerOperacao();
                break;

            case 6:
                mostrarPilha();
                break;

            case 0:
                printf("Encerrando sistema...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}
