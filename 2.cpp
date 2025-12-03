#include <stdio.h>

int main() {
    double C1, C2, C3, Ceq;
    char choice;

    printf("Enter C1: ");
    scanf("%lf", &C1);

    printf("Enter C2: ");
    scanf("%lf", &C2);

    printf("Enter C3: ");
    scanf("%lf", &C3);

    printf("Enter choice (S for Series, P for Parallel): ");
    scanf(" %c", &choice);

    if (choice == 'P' || choice == 'p') {
        Ceq = C1 + C2 + C3;
        printf("Equivalent Capacitance (Parallel) = %.4lf\n", Ceq);
    }
    else if (choice == 'S' || choice == 's') {
        Ceq = 1.0 / (1.0/C1 + 1.0/C2 + 1.0/C3);
        printf("Equivalent Capacitance (Series) = %.4lf\n", Ceq);
    }
    else {
        printf("Invalid choice.\n");
    }

    return 0;
}

