
#include <stdio.h>
#include <math.h>

int main(void) {
    double alpha;

    printf("Enter alpha (in radians): ");
    if (scanf("%lf", &alpha) != 1) {
        fprintf(stderr, "Error: invalid input.\n");
        return 1;
    }

    double z1 = cos(alpha) + cos(2.0 * alpha) + cos(6.0 * alpha) + cos(7.0 * alpha);
    double z2 = 4.0 * cos(alpha / 2.0) * cos((5.0 * alpha) / 2.0) * cos(4.0 * alpha);

    printf("z1 = %.10f\n", z1);
    printf("z2 = %.10f\n", z2);
    printf("diff = %.2e\n", fabs(z1 - z2));

    return 0;
}
