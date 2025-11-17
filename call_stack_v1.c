#include<stdio.h>
void melo(){
    printf("Melo\n");
}
void gelo(){
    printf("Gelo\n");
    melo();
}
void hello(){
    printf("Hello\n");
    gelo();
}
int main(){
    printf("Main\n");
    hello();
    return 0;
}