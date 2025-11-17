#include <stdio.h>
void inc(int i)
{

    if (i > 5)
    {
        return;
    }
    inc(i + 1);
    printf("%d\n", i);
}
int main()
{
    int n;
    scanf("%d", &n);
    inc(1);
    return 0;
}