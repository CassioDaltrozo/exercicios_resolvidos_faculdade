#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total);

int main() {
    FILE *venda = fopen("aulas_práticas/semana11/vendas.txt", "r");
    FILE *resumo = fopen("aulas_práticas/semana11/resumo.txt", "w");

    if(venda == NULL || resumo == NULL){
        return 0;
    }

    int quantidade = 0;
    float total = 0;

    processa_vendas(venda, resumo, &quantidade, &total);
    printf("Quantidade de vendas registradas: %d\nValor total das vendas registradas: R$ %.2f\n", quantidade, total);

    fclose(venda);
    fclose(resumo);
}

void processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total){
    char linha[50];

    char nome[20];
    float preco_unitario;
    int qntd_vendida;
    float venda;

    while(fgets(linha, sizeof(linha), entrada) != NULL){
        char *token = strtok(linha, ";");
        strcpy(nome, token);
        preco_unitario = atof(strtok(NULL, ";"));
        qntd_vendida = atoi(strtok(NULL, ";"));
        venda = preco_unitario * qntd_vendida;

        if(venda >= 100){
            *total += venda;
            *quantidade += 1;
            fprintf(saida, "%s;%.2f;\n", nome, venda);
        }

    }

}
