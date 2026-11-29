#include <stdio.h>
#include <math.h>
#define M_PI 3.14159265358979323846
int main(){
    int n;
    scanf("%d",&n);
    double s,c,t;
    t=n*M_PI/180;
    s=sin(t);
    c=cos(t);
    printf("sin(%d) = %f\n", n, s);
    printf("cos(%d) = %f\n", n, c);
    return 0;
}