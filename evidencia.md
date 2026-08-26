# Evidência — capítulo 03

- Data: 2026-08-26T18:29:38-03:00
- Branch: `pratica/02-extensao-unidade`
- Commit-base antes da geração: `96212c4`
- Validação local: `make test ETAPA=02` — aprovada

## Medições com time

| Execução | C++ (real, s) | Python (real, s) |
|---|---:|---:|
| 1 | 0.00 | 0.00 |
| 2 | 0.00 | 0.00 |
| 3 | 0.00 | 0.00 |

## Respostas da prática

### 1. Estado, comportamento e responsabilidade

ESTADOS: OS DADOS DE ARMAZENADOS PELO OBJETO :tag, valor e unidade. Comportamento é o metodo resumo(), que apresneta os dados do sensor em formato de texto. Responsabiliodade : representar um sensor de nivel e fornecer uma padronresumo

### 2. Papel dos arquivos C++

hhp: declarar a classe, seus atributos e metodos; cpp:implementa os metodos declarados no .hpp; main.cpp: é o programa principal

### 3. Construtor e valor padrão

O construtor inicializa o objeto com os valores recebidos

### 4. Correspondência entre C++ e Python

um parâmetro pode ter um valor padrão. Se o argumento não for informado na criação do objeto, o valor padrão é utilizado

### 5. Prevenção de regressões

Porque as etapas posteriores dependem do que foi construído anteriormente

### 6. Execução e limites da medição

Qual diferença foi observada entre executar C++ e Python e o que isso não prova?

### 7. Estado inválido ainda permitido

Porque atualmente a classe apenas armazena o valor, sem verificar se ele está dentro de um intervalo válido. Para impedir valores inválidos, será necessário usar validação/invariantes, garantindo que o estado do objeto respeite regras como 0% ≤ valor ≤ 100%.
