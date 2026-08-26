# Evidência — capítulo 03

- Data: 2026-08-26T18:32:10-03:00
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

O estado, são os atributos que representam o sensor. O comportamento são as ações que podem ser realizadas pelo objeto. A responsabilidade é de representar u sensor e mostrar um resumo da medição.

### 2. Papel dos arquivos C++

O do primeiro, é declaraçr a classe de SensorNivel. O do segundo é implementar  a classe. O terceiro é criar os objeos SensorNivel e usar seus metodos.

### 3. Construtor e valor padrão

O construtor é responsável por inicializar o objeto com os valores recebidos como parâmetros.

### 4. Correspondência entre C++ e Python

A ideia comum é que um parâmetro pode ter um valor padrão quando o usuário não fornece esse argumento.

### 5. Prevenção de regressões

ETAPA=02 significa validar a etapa 02 e também todas as etapas anteriores.

### 6. Execução e limites da medição

A diferença observada foi que C++ e Python precisam de comandos diferentes para serem executados. O que o teste não prova é que as duas implementações sejam iguais internamente ou que estejam totalmente corretas.

### 7. Estado inválido ainda permitido

O modelo aceita -30% porque o atributo valor é apenas um double/float e não existe nenhuma validação no construtor para impedir valores negativos.
