#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Estrutura de uma peça
typedef struct
{
  char nome; // tipo da peça: I, O, T, L
  int id;    // identificador único
} Peca;

// Definições de capacidade
#define MAX_FILA 5  // fila de peças futuras
#define MAX_PILHA 3 // pilha de peças reservadas

// ---------------- FILA CIRCULAR ---------------- //
typedef struct
{
  Peca elementos[MAX_FILA];
  int frente;  // índice do primeiro elemento
  int tras;    // índice do último elemento
  int tamanho; // quantos elementos existem
} Fila;

void inicializarFila(Fila *f)
{
  f->frente = 0;
  f->tras = -1;
  f->tamanho = 0;
}

int filaCheia(Fila *f)
{
  return f->tamanho == MAX_FILA;
}

int filaVazia(Fila *f)
{
  return f->tamanho == 0;
}

void inserirFila(Fila *f, Peca p)
{
  if (filaCheia(f))
  {
    printf("Fila cheia! Não é possível inserir.\n");
    return;
  }
  f->tras = (f->tras + 1) % MAX_FILA;
  f->elementos[f->tras] = p;
  f->tamanho++;
}

Peca removerFila(Fila *f)
{
  Peca removida;
  if (filaVazia(f))
  {
    printf("Fila vazia! Não é possível remover.\n");
    removida.id = -1;
    removida.nome = '?';
    return removida;
  }
  removida = f->elementos[f->frente];
  f->frente = (f->frente + 1) % MAX_FILA;
  f->tamanho--;
  return removida;
}

void mostrarFila(Fila *f)
{
  printf("Fila de peças:\t");
  if (filaVazia(f))
  {
    printf("(vazia)\n");
    return;
  }
  int i, indice = f->frente;
  for (i = 0; i < f->tamanho; i++)
  {
    printf("[%c %d] ", f->elementos[indice].nome, f->elementos[indice].id);
    indice = (indice + 1) % MAX_FILA;
  }
  printf("\n");
}

// ---------------- PILHA ---------------- //
typedef struct
{
  Peca elementos[MAX_PILHA];
  int topo; // índice do topo da pilha
} Pilha;

void inicializarPilha(Pilha *p)
{
  p->topo = -1;
}

int pilhaCheia(Pilha *p)
{
  return p->topo == MAX_PILHA - 1;
}

int pilhaVazia(Pilha *p)
{
  return p->topo == -1;
}

void push(Pilha *p, Peca elem)
{
  if (pilhaCheia(p))
  {
    printf("Pilha cheia! Não é possível reservar.\n");
    return;
  }
  p->elementos[++(p->topo)] = elem;
}

Peca pop(Pilha *p)
{
  Peca removida;
  if (pilhaVazia(p))
  {
    printf("Pilha vazia! Não é possível usar peça reservada.\n");
    removida.id = -1;
    removida.nome = '?';
    return removida;
  }
  removida = p->elementos[p->topo--];
  return removida;
}

void mostrarPilha(Pilha *p)
{
  printf("Pilha de reserva (Topo -> Base):\t");
  if (pilhaVazia(p))
  {
    printf("(vazia)\n");
    return;
  }
  for (int i = p->topo; i >= 0; i--)
  {
    printf("[%c %d] ", p->elementos[i].nome, p->elementos[i].id);
  }
  printf("\n");
}

// ---------------- GERAR PEÇA ---------------- //
Peca gerarPeca(int id)
{
  char tipos[] = {'I', 'O', 'T', 'L'};
  Peca nova;
  nova.nome = tipos[rand() % 4];
  nova.id = id;
  return nova;
}

// ---------------- MAIN ---------------- //
int main()
{
  srand(time(NULL));

  Fila fila;
  Pilha pilha;
  inicializarFila(&fila);
  inicializarPilha(&pilha);

  int contadorID = 0; // gera ids únicos

  // Inicializa a fila com 5 peças
  for (int i = 0; i < MAX_FILA; i++)
  {
    inserirFila(&fila, gerarPeca(contadorID++));
  }

  int opcao;
  do
  {
    printf("\n=== Tetris Stack - Gerenciamento de Peças ===\n");
    mostrarFila(&fila);
    mostrarPilha(&pilha);

    printf("\nOpções:\n");
    printf("1 - Jogar peça\n");
    printf("2 - Reservar peça\n");
    printf("3 - Usar peça reservada\n");
    printf("0 - Sair\n");
    printf("Escolha: ");
    scanf("%d", &opcao);

    if (opcao == 1)
    {
      // Jogar peça
      Peca jogada = removerFila(&fila);
      if (jogada.id != -1)
      {
        printf("Peça jogada: [%c %d]\n", jogada.nome, jogada.id);
        // Sempre gerar uma nova peça e colocar no final da fila
        inserirFila(&fila, gerarPeca(contadorID++));
      }
    }
    else if (opcao == 2)
    {
      // Reservar peça
      if (!filaVazia(&fila) && !pilhaCheia(&pilha))
      {
        Peca reservada = removerFila(&fila);
        push(&pilha, reservada);
        printf("Peça reservada: [%c %d]\n", reservada.nome, reservada.id);
        inserirFila(&fila, gerarPeca(contadorID++));
      }
    }
    else if (opcao == 3)
    {
      // Usar peça reservada
      Peca usada = pop(&pilha);
      if (usada.id != -1)
      {
        printf("Peça usada da reserva: [%c %d]\n", usada.nome, usada.id);
      }
    }

  } while (opcao != 0);

  printf("Saindo do jogo...\n");
  return 0;
}
