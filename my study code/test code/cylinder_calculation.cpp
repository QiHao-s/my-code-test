#include <stdio.h>
#define M_PI 3.141

int main() {
    double r, h;
    scanf("%lf%lf", &r, &h);
    double volume = M_PI * r * r * h;
    double surface_area = 2 * M_PI * r * (r + h);
    printf("%.3f\n", volume);
    printf("%.3f\n", surface_area);
    return 0;
}