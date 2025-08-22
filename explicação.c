/*
====================================================
📘 INTRODUÇÃO ÀS BASES DO C: VARIÁVEIS, ARRAYS, LIFO E FIFO
====================================================

➡ 1. VARIÁVEIS
-----------------
- Variáveis são como "caixinhas" na memória do computador,
  onde podemos guardar informações (números, letras, textos etc).

Exemplo:
    int idade = 20;
    float altura = 1.75;
    char letra = 'A';

Aqui temos:
- "idade" é uma variável do tipo inteiro (int).
- "altura" é uma variável do tipo ponto flutuante (float).
- "letra" é uma variável de caractere (char).

Cada variável guarda UM valor por vez.

-----------------------------------------------------

➡ 2. ARRAYS
-----------------
- Arrays são "conjuntos de variáveis do mesmo tipo".
- Pense em um array como uma fila de caixinhas lado a lado,
  onde cada caixinha tem um índice (posição).

Exemplo:
    int numeros[5];

Isso significa: "criar 5 caixinhas para guardar inteiros".
Os índices começam do ZERO:
    numeros[0] → primeira posição
    numeros[1] → segunda posição
    ...
    numeros[4] → quinta posição

Se eu fizer:
    numeros[0] = 10;
    numeros[1] = 20;

O array vai ficar assim na memória:
    [10][20][  ][  ][  ]

-----------------------------------------------------

➡ 3. PILHA (LIFO: Last In, First Out)
---------------------------------------
- LIFO significa "O último que entra é o primeiro que sai".
- Imagine uma pilha de pratos: sempre colocamos o novo prato em cima,
  e sempre retiramos o prato de cima primeiro.

Exemplo:
    Pilha vazia: [   ]
    Inserir 5 → [5]
    Inserir 10 → [5, 10]
    Inserir 20 → [5, 10, 20]

Agora, se eu remover:
    Remove 20 → [5, 10]
    Remove 10 → [5]
    Remove 5 → [ ]

Ou seja, sempre o último elemento inserido é o primeiro a ser removido.

-----------------------------------------------------

➡ 4. FILA (FIFO: First In, First Out)
---------------------------------------
- FIFO significa "O primeiro que entra é o primeiro que sai".
- Imagine uma fila de banco: quem chega primeiro, é atendido primeiro.

Exemplo:
    Fila vazia: [   ]
    Inserir João → [João]
    Inserir Maria → [João, Maria]
    Inserir Pedro → [João, Maria, Pedro]

Agora, se eu remover:
    Remove João → [Maria, Pedro]
    Remove Maria → [Pedro]
    Remove Pedro → [ ]

Ou seja, sempre o primeiro a entrar é o primeiro a sair.

-----------------------------------------------------

➡ 5. DIFERENÇA ENTRE PILHA E FILA
----------------------------------
- PILHA (LIFO): "último a entrar, primeiro a sair"
  Exemplo real: pilha de pratos.
- FILA (FIFO): "primeiro a entrar, primeiro a sair"
  Exemplo real: fila do banco, fila do cinema.

-----------------------------------------------------

➡ 6. COMO IMPLEMENTAR NO C
----------------------------
- Usamos ARRAYS para simular pilhas e filas.
- Usamos VARIÁVEIS auxiliares para controlar:
  → No caso da PILHA: a posição do "TOPO".
  → No caso da FILA: as posições de "INICIO" e "FIM".

Exemplo básico de variáveis:
    int numeros[10]; // array para guardar até 10 valores
    int topo = -1;   // controla o topo da pilha
    int inicio = 0;  // controla o começo da fila
    int fim = -1;    // controla o fim da fila
    int tamanho = 0; // controla quantos elementos existem na fila

Essas variáveis servem como "ponteiros lógicos" para sabermos
onde inserir e de onde remover.

====================================================
📌 Resumindo:
- VARIÁVEIS → guardam um valor por vez.
- ARRAY → guarda vários valores do mesmo tipo.
- PILHA (LIFO) → último que entra, sai primeiro.
- FILA (FIFO) → primeiro que entra, sai primeiro.
- Arrays + variáveis de controle → simulam pilhas e filas no C.
====================================================
*/
