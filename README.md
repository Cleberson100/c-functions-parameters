# Funções e Passagem de Parâmetros em C

Projeto acadêmico desenvolvido para praticar a criação de funções e a passagem de parâmetros na linguagem C.

## Objetivo

Calcular o salário bruto a partir do valor da hora trabalhada e da quantidade de horas, calcular um desconto de 9% e apresentar o salário líquido.

## Conceitos praticados

- Declaração e chamada de funções
- Passagem de parâmetros
- Retorno de valores com `return`
- Variáveis do tipo `float`
- Operações aritméticas
- Entrada de dados com `scanf()`
- Formatação de valores com `printf()`

## Funções utilizadas

- `calcular_salario_bruto()`: multiplica o valor da hora pela quantidade de horas trabalhadas.
- `calcular_desconto()`: calcula 9% do salário bruto.
- `calcular_salario_liquido()`: subtrai o desconto do salário bruto.

## Como compilar

Com o GCC instalado, execute no terminal:

```bash
gcc main.c -o calculo_salario
```

## Como executar

No Linux ou macOS:

```bash
./calculo_salario
```

No Windows:

```bash
calculo_salario.exe
```

## Exemplo de execução

Entrada:

```text
Valor da hora: 25
Horas trabalhadas: 160
```

Saída esperada:

```text
Salario bruto: R$ 4000.00
Desconto (9%): R$ 360.00
Salario liquido: R$ 3640.00
```

## Autor

Cleberson Andrade

Projeto desenvolvido para fins educacionais e de prática em linguagem C.
