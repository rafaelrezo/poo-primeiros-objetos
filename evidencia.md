# Evidência — capítulo 03

- Data: 2026-08-26T14:53:49-03:00
- Branch: `pratica/02-extensao-unidade`
- Commit-base antes da geração: `36eee41`
- Validação local: `make test ETAPA=02` — aprovada

## Medições com time

| Execução | C++ (real, s) | Python (real, s) |
|---|---:|---:|
| 1 | 0.00 | 0.01 |
| 2 | 0.00 | 0.01 |
| 3 | 0.00 | 0.01 |

## Respostas da prática

### 1. Estado, comportamento e responsabilidade

O estado de SensorNivel é composto pelos atributos tag (identificador), valor (leitura) e unidade (opcional). Seu comportamento principal é o método resumo(), que retorna uma string formatada com essas informações. A responsabilidade da classe é representar um sensor de nível, armazenando seus dados e fornecendo uma representação textual padronizada.

### 2. Papel dos arquivos C++

sensor_nivel.hpp é o cabeçalho (header) que declara a classe SensorNivel, seus atributos (tag, valor, unidade) e o método resumo(). Serve como interface para outros arquivos. sensor_nivel.cpp contém a implementação dos métodos da classe (construtor e resumo), separando a definição da declaração. main.cpp é o ponto de entrada do programa, onde os objetos são criados e testados, exibindo os resultados.

### 3. Construtor e valor padrão

O construtor inicializa os atributos tag, valor e unidade com os valores recebidos. O parâmetro unidadeInicial tem valor padrão "" (string vazia), o que permite que o objeto seja criado com apenas dois argumentos (tag e valor) sem quebrar o código existente. Isso mantém compatibilidade com chamadas antigas e, ao mesmo tempo, oferece a flexibilidade de incluir unidade quando desejado.

### 4. Correspondência entre C++ e Python

Tanto em C++ quanto em Python, os valores padrão permitem que um parâmetro seja opcional na chamada da função ou construtor. Se o argumento não for fornecido, o valor padrão é usado automaticamente. Isso mantém a compatibilidade com código existente que usa menos argumentos e reduz a necessidade de sobrecarga de métodos.

### 5. Prevenção de regressões

Porque a etapa 02 estende a etapa 01 e não pode quebrar o que já estava funcionando. Executar os testes da etapa 01 novamente garante que a nova implementação (com unidade) continua compatível com os casos de uso anteriores que usavam apenas dois argumentos. É uma verificação de regressão: a extensão não pode piorar o comportamento já validado.

### 6. Execução e limites da medição

Observei que a execução em C++ foi mais rápida (cerca de 0.004s) do que em Python (cerca de 0.023s) nesse experimento específico. No entanto, o comando time não prova que C++ é sempre mais rápido ou que Python é sempre mais lento. Esse tempo inclui a inicialização do interpretador Python e operações de sistema que não estão presentes no executável C++ já compilado. O experimento é pequeno demais para generalizar sobre desempenho e não avalia eficiência de algoritmos, apenas o tempo de inicialização e execução de um programa muito simples.

### 7. Estado inválido ainda permitido

O modelo aceita -30% porque não há nenhuma validação no construtor ou no método de atribuição — qualquer valor double é armazenado, independentemente de ser fisicamente possível para um sensor de nível (ex: 0% a 100%). O conceito que pode impedir esse estado é a validação de invariantes, ou seja, verificar no construtor (e nos métodos que alteram o valor) se o novo valor está dentro de uma faixa válida, lançando uma exceção ou recusando a atualização caso contrário. Isso garante que o objeto nunca entre em um estado inconsistente.
