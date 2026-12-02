#include <stdio.h>

typedef struct{
    char nome[45];
    float p, m, c;
} CANDIDATO;

float calcula_media(float p, float m, float c);

int main(){
    FILE *arqb = fopen("aulas_teoricas/aulas/16_ate_30/concurso.bin", "rb");
    FILE *arqt = fopen("aulas_teoricas/aulas/16_ate_30/aprovados.txt", "w");

    if (arqb == NULL || arqt == NULL)
        return 0;

    CANDIDATO candidato;
    while(fread(&candidato, sizeof(CANDIDATO), 1, arqb) != 0){
        float media = calcula_media(candidato.p, candidato.m, candidato.c);
        if (media >= 7){
            fprintf(arqt, "Candidato: %s, Media: %.2f\n", candidato.nome, media);
        }
    }

    fclose(arqb);
    fclose(arqt);
}

float calcula_media(float p, float m, float c){
    if (p < 3 || m < 3 || c < 3)
        return 0;
        
    float media = (5 * p + 3 * m + 2 * c) / (float)10;
    return media;
}