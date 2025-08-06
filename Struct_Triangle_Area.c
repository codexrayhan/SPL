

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
    double areas[3];


    for (int i = 0; i < 3; i++) {
        printf("Enter details for Triangle %d:\n", i + 1);
        printf("Triangle ID: ");
        scanf("%d", &triangles[i].triangle_id);
        printf("Base: ");
        scanf("%lf", &triangles[i].base);
        printf("Height: ");
        scanf("%lf", &triangles[i].height);


        areas[i] = calculateArea(triangles[i].base, triangles[i].height);
    }


    int maxAreaIndex = 0;
    for (int i = 1; i < 3; i++) {
        if (areas[i] > areas[maxAreaIndex]) {
            maxAreaIndex = i;
        }
    }

    printf("\nArea of Triangle %d = %.2lf\n", triangles[maxAreaIndex].triangle_id, areas[maxAreaIndex]);

    return 0;
}
