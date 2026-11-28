
#include <stdio.h>
#include <math.h>

int main()
{
    double l1, l2, g1, g2, distance;
    double pi = 3.141592653589793;

    printf("Enter values of latitude and longitude: ");
    scanf("%lf %lf %lf %lf", &l1, &g1, &l2, &g2);

    // Convert degrees into radians
    l1 = l1 * pi / 180;
    g1 = g1 * pi / 180;
    l2 = l2 * pi / 180;
    g2 = g2 * pi / 180;

    distance = 3963 * acos(
        sin(l1) * sin(l2) +
        cos(l1) * cos(l2) * cos(g2 - g1)
    );

    printf("Distance = %lf miles\n", distance);

    return 0;
}  