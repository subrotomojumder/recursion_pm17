// problem 1
// #include<stdio.h>
// void func(int i){
//     if (i == 0) return;
//     // printf("%d", i);
//     printf("I love Recursion\n");
//     func(--i);
// }
// int main(){
//     int n;
//     scanf("%d", &n);
//     func(n);
//     return 0;
// }
// problem 2
// #include<stdio.h>
// void func(int i){
//     if (i == 0) return;
//     // printf("%d", i);
//     func(i-1);
//     printf("%d\n", i);
// }
// int main(){
//     int n;
//     scanf("%d", &n);
//     func(n);
//     return 0;
// }
// problem 3
// #include<stdio.h>
// void func(int i){
//     if (i == 0) return;
//     printf("%d ", i);
//     func(i-1);
// }
// int main(){
//     int n;
//     scanf("%d", &n);
//     func(n);
//     return 0;
// }
// problem 4 print even index value with reverse
#include<stdio.h>
void func(int n, int *arr, int i){
    if (n-1 < i) return;
    func(n, arr, i + 1 );
    if (i % 2 == 0)
    {
        printf("%d ", arr[i]);
    }
    
}
int main(){
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    func(n, arr, 0);
    return 0;
}