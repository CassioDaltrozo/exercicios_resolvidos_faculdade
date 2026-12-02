#include <stdio.h>
#include <string.h>

#define TAMANHO 9

int verifica_placa(char entrada[]);

int main(){
    int valida = 0;
    char placa[TAMANHO];

    while(!valida){
        printf("Entre com a placa p verificacao: ");
        fgets(placa, sizeof(placa), stdin);
        placa[strlen(placa) - 1] = '\0';

        valida = verifica_placa(placa);

        if(!valida)
            printf("placa não valida.\n");
    }

    printf("Placa válida.\n");

}

int verifica_placa(char entrada[]){
    int i;
    for(i = 0; i < strlen(entrada); i++){
        if ((i >= 0 && i <= 2) || i == 4){
            if (!(entrada[i] >= 'A' && entrada[i] <= 'Z'))
                return 0;
        }

        if ((i == 3 || i == 5 || i == 6)){
            if (!(entrada[i] >= '0' && entrada[i] <= '9'))
                return 0;
        }
    }

    return 1;

}