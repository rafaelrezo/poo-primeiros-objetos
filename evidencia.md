# Evidência — capítulo 03

- Data: 2026-08-26T18:08:22-03:00
- Branch: `pratica/02-extensao-unidade`
- Commit-base antes da geração: `f80b847`
- Validação local: `make test ETAPA=02` — aprovada

## Medições com time

| Execução | C++ (real, s) | Python (real, s) |
|---|---:|---:|
| 1 | 0.00 | 0.01 |
| 2 | 0.00 | 0.01 |
| 3 | 0.00 | 0.01 |

## Respostas da prática

### 1. Estado, comportamento e responsabilidade

O estado do SensorNivel são as informações que ele guarda, como tag, valor e unidade. O comportamento é o que ele faz, como gerar o resumo. A responsabilidade é guardar essas informações e mostrar o resumo corretamente.

### 2. Papel dos arquivos C++

O .hpp define a classe e o que ela tem. O .cpp coloca em prática as funções da classe. O main.cpp cria os objetos e executa o programa.

### 3. Construtor e valor padrão

O construtor serve para criar o objeto já colocando os valores iniciais. O valor padrão da unidade faz com que ainda seja possível criar o objeto passando só a tag e o valor, porque a unidade recebe "" automaticamente.

### 4. Correspondência entre C++ e Python

A ideia em comum é que podemos deixar um valor padrão para um parâmetro, então não precisamos informar esse valor toda vez que criamos o objeto.

### 5. Prevenção de regressões

Porque a etapa 02 depende do que já foi feito na etapa 01, então o comando testa as duas para garantir que a mudança nova não estragou o que já estava funcionando.

### 6. Execução e limites da medição

No meu teste, o C++ demorou menos que o Python. O time mostra o tempo daquela execução, mas não prova que C++ é sempre mais rápido que Python.

### 7. Estado inválido ainda permitido

O modelo ainda aceita -30% porque por enquanto ele só guarda e mostra os valores, sem verificar se a unidade e o valor fazem sentido. Para impedir isso vai ser necessário usar validação e encapsulamento.
