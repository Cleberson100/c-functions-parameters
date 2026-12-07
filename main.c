#include <stdio.h>

float calcular_salario_bruto(float valor_hora, float horas_trabalhadas) {
    return valor_hora * horas_trabalhadas;
}

float calcular_desconto(float salario_bruto) {
    return salario_bruto * 0.09;
}

float calcular_salario_liquido(float salario_bruto, float desconto) {
    return salario_bruto - desconto;
}

int main() {
    float valor_hora;
    float horas_trabalhadas;
    float salario_bruto;
    float desconto;
    float salario_liquido;

    printf("--- CALCULO DE SALARIO ---\n");

    printf("Digite o valor da hora trabalhada: R$ ");
    if (scanf("%f", &valor_hora) != 1) {
        printf("Entrada invalida!\n");
        return 1;
    }

    printf("Digite a quantidade de horas trabalhadas: ");
    if (scanf("%f", &horas_trabalhadas) != 1) {
        printf("Entrada invalida!\n");
        return 1;
    }

    salario_bruto = calcular_salario_bruto(valor_hora, horas_trabalhadas);
    desconto = calcular_desconto(salario_bruto);
    salario_liquido = calcular_salario_liquido(salario_bruto, desconto);

    printf("\n--- RESULTADO ---\n");
    printf("Salario bruto: R$ %.2f\n", salario_bruto);
    printf("Desconto (9%%): R$ %.2f\n", desconto);
    printf("Salario liquido: R$ %.2f\n", salario_liquido);

    return 0;
}