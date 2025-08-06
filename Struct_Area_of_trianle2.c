
#include <stdio.h>


struct Triangle {
    int triangle_id;
    double base;
    double height;
};


double calculateArea(double base, double height) {
    return (base * height) / 2.0;
}

int main() {
    struct Triangle triangles[3];


    for (int i = 0; i < 3; i++) {
        printf("Enter details for Triangle %d:\n", i + 1);
        printf("Triangle ID: ");
        scanf("%d", &triangles[i].triangle_id);
        printf("Base: ");
        scanf("%lf", &triangles[i].base);
        printf("Height: ");
        scanf("%lf", &triangles[i].height);
    }


    for (int i = 0; i < 3; i++) {
        double area = calculateArea(triangles[i].base, triangles[i].height);
        printf("Area of %d = %.2lf\n", triangles[i].triangle_id, area);
    }

    return 0;
}
