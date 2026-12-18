# Atividade Prática 03 – Estruturas de Repetição em C

https://github.com/luizconceicao-blip/Atividade-3 

## Objetivo

Desenvolver um programa em C que solicite uma quantidade de medições, valide essa
quantidade, receba os valores correspondentes e calcule estatísticas básicas:
soma, média, maior valor e menor valor.

Inclui o desafio adicional: um menu com laço para registrar novos conjuntos de
medições ou encerrar o programa.

## Requisitos atendidos

- Solicita a quantidade de medições;
- Valida a quantidade com `do-while` (deve ser inteiro maior que zero);
- Solicita cada medição individualmente com `for`;
- Calcula soma com acumulador e média aritmética;
- Identifica maior e menor valor, inicializando ambos com a primeira medição;
- Exibe relatório com quantidade, soma, média, maior e menor valor;
- Menu com laço (`do-while`) até o usuário escolher encerrar.

## Compilação

No diretório onde está o arquivo `main.c`, execute:

```bash
gcc -Wall -Wextra -std=c11 main.c -o atividade