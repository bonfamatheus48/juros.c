#include <stdio.h>

int main() {
    double capital, taxa_juros, tempo, juros, montante;

    printf("Digite o valor do capital inicial: R$ ");
    scanf("%lf", &capital);

    printf("Digite a taxa de juros (em %%): ");
    scanf("%lf", &taxa_juros);

    printf("Digite o tempo da aplicacao (em meses/anos): ");
    scanf("%lf", &tempo);

    double taxa_decimal = taxa_juros / 100.0;
    
    juros = capital * taxa_decimal * tempo;
    
    montante = capital + juros;

    printf("\n--- Resumo Financeiro ---\n");
    printf("Juros gerados: R$ %.2lf\n", juros);
    printf("Montante final (Capital + Juros): R$ %.2lf\n", montante);

    return 0;
}