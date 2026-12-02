#include <stdio.h>

void funA(int *x, int y){
y = *x*3;
*x = y;
}
void funB(int x, int *y){
int aux = x;
x = *y;
*y = aux;
}
void funC(int *x, int *y){
*x = *y;
*y = *x*2;
}

int main(void){
    int a = 10, b = 20;
    int *ptra = &a, *ptrb = &b;

    funA(ptra, b);
    printf("%d %d\n", a, b);
    funB(a, &b);
    printf("%d %d\n", a, b);
    funC(ptra, ptrb);
    printf("%d %d\n", a, b);

    return 0;
}