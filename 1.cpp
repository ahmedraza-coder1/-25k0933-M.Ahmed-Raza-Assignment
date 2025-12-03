#include <stdio.h>
#include <math.h>

int main() {
    double E, A, theta, flux;

    printf("Enter electric field (E): ");
    scanf("%lf", &E);

    printf("Enter area of surface (A): ");
    scanf("%lf", &A);

    printf("Enter angle theta (in degrees): ");
    scanf("%lf", &theta);

    double radians = theta * (M_PI / 180.0);

    flux = E * A * cos(radians);

    printf("Electric Flux = %.4lf\n", flux);

    return 0;
}

