#include <stdio.h>
int main(void) {
    const float PI = 3.1416f;
    float radius;
    printf("Enter radius: ");
    scanf("%f", &radius);
    printf("Area = %.2f\n", PI * radius * radius);
    return 0;
}
