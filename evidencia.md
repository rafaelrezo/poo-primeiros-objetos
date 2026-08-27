# Evidência — capítulo 03

- Data: 2026-08-27T00:18:22-03:00
- Branch: `pratica/02-extensao-unidade`
- Commit-base antes da geração: `c3b34f4`
- Validação local: `make test ETAPA=02` — aprovada

## Medições com time

| Execução | C++ (real, s) | Python (real, s) |
|---|---:|---:|
| 1 | 0.00 | 0.03 |
| 2 | 0.00 | 0.02 |
| 3 | 0.00 | 0.02 |

## Respostas da prática

### 1. Estado, comportamento e responsabilidade

estado:tag,valor,unidade / comportamento: metodo resumo()Responsabilidade: re

### 2. Papel dos arquivos C++

.hpp declara classe / .cpp implementa metodos / main.cpp executa o programa

### 3. Construtor e valor padrão

ambos permitem definir um valor padrao para um parametro, tornando o argumento opicional

### 4. Correspondência entre C++ e Python

A ideia comum é definir um valor padrão para um parâmetro, tornando esse argumento opcional.

### 5. Prevenção de regressões

Porque a Etapa 02 depende da Etapa 01, então o teste verifica se a nova alteração não quebrou o que já funcionava.

### 6. Execução e limites da medição

O C++ pode ter apresentado execução diferente do Python. O time mede tempo de execução naquele ambiente, mas não prova que uma linguagem é sempre mais rápida que a outra.

### 7. Estado inválido ainda permitido

orque não existe uma regra impedindo valores negativos. Será necessário encapsulamento e validação dos dados para impedir -30%.
