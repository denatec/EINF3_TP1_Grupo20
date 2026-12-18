# Implementação de uma Pilha de Inteiros (TAD Pilha)

## Grupo nº 20: Integrantes:
- Cesário Capingala
- Denadi Houenagnon
- Geraldo Fumanhi

## 1. Descrição do Projeto

Este projeto consiste na implementação de um **Tipo Abstrato de Dados (TAD) Pilha**, utilizando a linguagem de programação C e uma estrutura de dados baseada numa lista simplesmente ligada.

Uma pilha é uma estrutura de dados linear que segue o princípio **LIFO (Last In, First Out)**, ou seja, o último elemento a entrar é o primeiro a sair.

O objetivo deste exercício é desenvolver uma implementação dinâmica de uma pilha de números inteiros, permitindo realizar operações de inserção, remoção, consulta e gestão dos elementos armazenados.

## 2. Objetivos

- Compreender o funcionamento de uma estrutura de dados do tipo pilha.
- Implementar uma lista simplesmente ligada.
- Aplicar o conceito de Tipo Abstrato de Dados (TAD).
- Separar a interface, a implementação e o programa principal.
- Trabalhar com alocação e libertação dinâmica de memória.
- Implementar operações eficientes de consulta do valor mínimo e máximo.

## 3. Funcionalidades

A implementação disponibiliza as seguintes operações:

| Operação | Descrição |
|---|---|
| `inicializar()` | Cria e inicializa uma nova pilha. |
| `push()` | Insere um elemento no topo da pilha. |
| `pop()` | Remove o elemento do topo da pilha. |
| `pop_n()` | Remove um determinado número de elementos do topo. |
| `imprimir()` | Apresenta os elementos da pilha sem os remover. |
| `minimo()` | Consulta o menor elemento da pilha em O(1). |
| `maximo()` | Consulta o maior elemento da pilha em O(1). |
| `destruir()` | Liberta a memória ocupada pela pilha. |

## 4. Estrutura do Projeto

O projeto encontra-se organizado da seguinte forma:

```text
EINF1_TP1_Grupo20/
│
├── pilha.h       # Interface do TAD Pilha
├── pilha.c       # Implementação das operações da pilha
├── main.c        # Programa principal e testes
└── README.md     # Documentação do projeto
```

## 5. Tecnologias Utilizadas

- **Linguagem:** C
- **Estrutura de dados:** Lista simplesmente ligada
- **Compilador:** GCC
- **Gestão de memória:** Alocação dinâmica com `malloc()` e libertação com `free()`.

## 6. Compilação

Para compilar o projeto, é necessário ter o compilador GCC instalado.

No terminal, dentro da pasta do projeto, executar:

```bash
gcc -Wall -Wextra -Werror main.c pilha.c -o programa
```

## 7. Execução

Depois de compilar, executar o programa através do seguinte comando:

```bash
./programa
```

No Windows, caso esteja a utilizar o GCC através do MinGW:

```bash
programa.exe
```

## 8. Complexidade das Operações

| Operação | Complexidade |
|---|---|
| Inicialização | O(1) |
| Inserção (`push`) | O(1) |
| Remoção (`pop`) | O(1) |
| Remoção de N elementos (`pop_n`) | O(n) |
| Impressão | O(n) |
| Consulta do mínimo | O(1) |
| Consulta do máximo | O(1) |
| Destruição | O(n) |

As operações de consulta do mínimo e máximo são realizadas em tempo constante, graças ao armazenamento dos valores mínimo e máximo acumulados durante as operações de inserção.

## 9. Testes

O ficheiro `main.c` contém o programa de teste responsável por demonstrar o funcionamento das operações disponibilizadas pelo TAD Pilha.

São testadas as operações de inicialização, inserção, remoção de elementos, remoção de vários elementos, impressão, consulta do mínimo e máximo e destruição da pilha.

## 10. Conclusão

A realização deste exercício permite consolidar conhecimentos sobre estruturas de dados dinâmicas, listas simplesmente ligadas, ponteiros e gestão de memória em C.

A implementação do TAD Pilha demonstra a importância da abstração de dados e da organização modular do código, permitindo separar a utilização da estrutura da sua implementação interna.