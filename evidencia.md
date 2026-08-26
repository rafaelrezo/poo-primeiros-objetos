# Evidência — capítulo 03

- Data: 2026-08-26T14:37:48-03:00
- Branch: `Pratica/02-extensao-unidade`
- Commit-base antes da geração: `96212c4`
- Validação local: `make test ETAPA=02` — aprovada

## Medições com time

| Execução | C++ (real, s) | Python (real, s) |
|---|---:|---:|
| 1 | 0.00 | 0.01 |
| 2 | 0.00 | 0.01 |
| 3 | 0.00 | 0.01 |

## Respostas da prática

### 1. Estado, comportamento e responsabilidade

O estado é composto pelos atributos tag, valor e unidade. O comportamento é o método resumo(). A responsabilidade é armazenar e formatar uma leitura de sensor industrial.

### 2. Papel dos arquivos C++

O .hpp declara a classe e seu contrato público. O .cpp implementa as funções e construtores dessa classe. O main.cpp é o ponto de entrada que instancia os objetos e executa o programa.

### 3. Construtor e valor padrão

O construtor inicializa o estado do objeto ao nascer. O argumento padrão garante que, se a unidade não for enviada, ela assuma uma string vazia automaticamente, preservando o código antigo.

### 4. Correspondência entre C++ e Python

A ideia de tornar parâmetros opcionais na assinatura de métodos, permitindo flexibilidade na construção de objetos sem quebrar a retrocompatibilidade.

### 5. Prevenção de regressões

Para garantir que a nova extensão da unidade de medida não quebrou as regras e comportamentos funcionais implementados anteriormente (teste de regressão).

### 6. Execução e limites da medição

O C++ roda um executável binário já compilado localmente, enquanto o Python inicializa o interpretador antes de ler os arquivos fontes. O comando time mede apenas esse cenário pequeno e não prova qual linguagem é absolutamente mais rápida em produção.

### 7. Estado inválido ainda permitido

O modelo aceita porque os atributos da classe continuam públicos e expostos. Para impedir valores inválidos, será necessário aplicar o conceito de encapsulamento com atributos privados e métodos modificadores (setters).
