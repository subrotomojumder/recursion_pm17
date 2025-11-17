#include<stdio.h>
void inc(int i, int n){
    
    if (i > n)
    {
       return;
    }
    printf("%d\n", i);
    inc(i + 1, n);
}
int main(){
    int n;
    scanf("%d", &n);
    int i = 1;
    inc(i, n);
    return 0;
}