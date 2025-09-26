# Tetris Stack – Gerenciador de Peças

Este projeto em **C** simula o gerenciamento de peças do jogo Tetris usando **fila circular** e **pilha**.  
O objetivo é praticar estruturas de dados, lógica de filas e pilhas, e operações de troca entre elas.

Cada peça tem dois atributos:
- **nome**: caractere que representa o tipo da peça (`I`, `O`, `T`, `L`)  
- **id**: número único que identifica a peça na ordem de criação  

As peças são geradas automaticamente pela função `gerarPeca`, mantendo sempre a fila cheia quando possível.

---

## Níveis do Exercício

### Nível Novato

**Estrutura:**  
- Fila circular (capacidade 5 peças)

**Funcionalidades:**  
- Jogar peça (remover da frente da fila)  
- Inserir nova peça no final da fila  
- Exibir o estado atual da fila  


---

### Nível Aventureiro

**Estruturas:**  
- Fila circular (capacidade 5 peças)  
- Pilha de reserva (capacidade 3 peças)

**Funcionalidades:**  
- Jogar peça da fila  
- Reservar peça (mover da fila para a pilha)  
- Usar peça reservada (remover do topo da pilha)  
- Exibir estado atual da fila e da pilha  


---

### Nível Mestre

**Estruturas:**  
- Fila circular (capacidade 5 peças)  
- Pilha de reserva (capacidade 3 peças)

**Funcionalidades:**  
- Jogar peça da fila  
- Reservar peça da fila para a pilha  
- Usar peça da pilha  
- Trocar peça da frente da fila com o topo da pilha  
- Troca múltipla: 3 primeiras peças da fila ↔ 3 peças da pilha  
- Exibir estado atual da fila e da pilha  


---

## Conceitos Estudados

- Fila circular e reaproveitamento de espaço  
- Pilha LIFO (Last In, First Out)  
- Integração e troca de dados entre estruturas  
- Modularização em funções  
- Uso de `struct` para representar peças  
- Entrada e saída interativa no terminal  
- Controle de fluxo com condicionais

---

## Comparação Geral

| Nível       | Estruturas            | Operações principais |
|------------|----------------------|--------------------|
| Novato     | Fila circular        | Jogar, inserir, exibir fila |
| Aventureiro| Fila circular + Pilha| Jogar, reservar, usar, exibir fila e pilha |
| Mestre     | Fila circular + Pilha| Jogar, reservar, usar, troca simples, troca múltipla, exibir fila e pilha |

---

## Capturas de Tela

<img width="445" height="520" alt="Captura de tela de 2025-09-26 15-44-46" src="https://github.com/user-attachments/assets/6a2fb0bf-0597-4894-a07c-4c5b9b66699e" />

<img width="448" height="908" alt="Captura de tela de 2025-09-26 17-00-41" src="https://github.com/user-attachments/assets/7eedfe26-3d02-47b2-8d15-0c31af64addc" />

<img width="448" height="908" alt="Captura de tela de 2025-09-26 17-40-51" src="https://github.com/user-attachments/assets/ce134125-1a13-40fe-9149-8c878e6854f9" />

---

## Como Compilar e Executar

```bash
gcc novato.c -o novato
./nivel_novato

gcc aventureiro.c -o aventureiro
./nivel_aventureiro

gcc mestre.c -o mestre
./mestre
