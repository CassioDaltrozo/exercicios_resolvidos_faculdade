#include <stdio.h>
#include <string.h>

#define TAMANHO 7
#define TENTATIVAS 6

int verifica_letra(char palavra_secreta[], char palavra_resposta[], char letra);

int main(){
    int tentativas_rest = TENTATIVAS;
    char palavra_sec[TAMANHO];
    char palavra_res[TAMANHO] = "*****";
    char chart;

    printf("Digite a palavra secreta: ");
    fgets(palavra_sec, sizeof(palavra_sec), stdin);
    palavra_sec[strlen(palavra_sec) - 1] = '\0';

    while(tentativas_rest){
        printf("%s\n", palavra_res);
        printf("Digite um caractere: ");
        scanf(" %c", &chart);

        printf("a letra %c aparece %d vezes.\n\n", chart, verifica_letra(palavra_sec, palavra_res, chart));

        if(strcmp(palavra_sec, palavra_res) == 0){
            printf("parabens, a palavra era %s\n", palavra_sec);
            return 0;
        }

        tentativas_rest--;
    }

    printf("tente melhorar\n");
    return 0;
}

int verifica_letra(char palavra_secreta[], char palavra_resposta[], char letra){
    int vezes = 0, i = 0;

    for(i = 0; i < strlen(palavra_secreta); i++){
        if (letra == palavra_secreta[i]){
            vezes++;
            palavra_resposta[i] = letra;
        }
    }

    return vezes;
}
