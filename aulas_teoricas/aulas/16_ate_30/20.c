#include <stdio.h>
#include <stdbool.h>

int cicle = 1;
int conta_digitos(int num);
int conta_caracteres(char *str);
bool testa_palindromo(char *str);

int main(){
    printf("numero 1245 tem %d digitos\n", conta_digitos(1245));

    printf("palavra amora tem %d chars\n", conta_caracteres("amora"));

    if (testa_palindromo("ababa")){
        printf(" é palindromo.\n");
    }
    else    
        printf(" não é palindromo.\n");

    cicle = 1;

    if (testa_palindromo("abcba")){
        printf(" é palindromo.\n");
    }
    else    
        printf(" não é palindromo.\n");
}

int conta_digitos(int num){
    if(num < 10){
        return 1;
    }
    return 1 + conta_digitos(num / 10);
}

int conta_caracteres(char *str){
    if(*str == '\0')
        return 0;
    return 1 + conta_caracteres(str + 1);
}

bool testa_palindromo(char *str){
    if (*str == '\0')
        return true;
    
    if (*str != *(str + conta_caracteres(str) - cicle))
        return false;

    cicle++;
    return testa_palindromo(str + 1);
} 