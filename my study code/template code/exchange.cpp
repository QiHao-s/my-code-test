#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("%d %d\n", a, b);
    int c, d,t;
    scanf("%d%d",&c,&d);
    t = c;
    c = d;
    d = t;
    printf("%d %d\n", c, d);
    int e, f;
    scanf("%d%d", &e, &f);
    e^=f^=e^=f;
    printf("%d %d\n", e, f);
    return 0;
}