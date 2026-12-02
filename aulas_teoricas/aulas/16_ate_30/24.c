#include <stdio.h>

typedef struct{
    char nome[50];
    int idade;
    float salario;
} DADOS;

int main(){
    FILE *arqm = fopen("aulas_teoricas/aulas/16_ate_30/mulheres_salario.bin", "rb");
    FILE *arqh = fopen("aulas_teoricas/aulas/16_ate_30/homens_salario.bin", "rb");
    FILE *arqt = fopen("aulas_teoricas/aulas/16_ate_30/salarios.txt", "w");

    if (arqh == NULL || arqm == NULL || arqt == NULL) {
        printf("Erro ao abrir um dos arquivos.\n");
        if (arqh != NULL) fclose(arqh);
        if (arqm != NULL) fclose(arqm);
        if (arqt != NULL) fclose(arqt);
        return 1;
    }

    DADOS dado_lido_h;
    DADOS dado_lido_m;

    float valor_lido;
    float media_h = 0.0f;
    float media_m = 0.0f;
    int qntd_h = 0, qntd_m = 0;

    printf("digite um valor: ");
    scanf("%f", &valor_lido);

    while(fread(&dado_lido_h, sizeof(DADOS), 1, arqh) != 0){
        if(dado_lido_h.salario > valor_lido)
            fprintf(arqt, "%s, %.2f\n", dado_lido_h.nome, dado_lido_h.salario);
        
        media_h += dado_lido_h.salario;
        qntd_h++;
        
    }

    while(fread(&dado_lido_m, sizeof(DADOS), 1, arqm) != 0){
        if(dado_lido_m.salario > valor_lido)
            fprintf(arqt, "%s, %.2f\n", dado_lido_m.nome, dado_lido_m.salario);
        
        media_m +=  dado_lido_m.salario;
        qntd_m++;

    }

    media_h /= qntd_h;
    media_m /= qntd_m;
    printf("media salario h: %.2f\nmedia salario m: %.2f\n", media_h, media_m);

    fclose(arqm);
    fclose(arqh);
    fclose(arqt);
}