#include <stdio.h>
#define PI 3.14159

float area(float radius) {
    return PI * radius * radius; // Circle area
}

float area_tri(float base, float height) {
    return 0.5 * base * height; // Triangle area
}

float area_rect(float length, float breadth) {
    return length * breadth; // Rectangle area
}

int main() {
    int choice;
    float r, b, h, l, br;
    printf("Choose a shape to find area:\n");
    printf("1. Circle\n2. Triangle\n3. Rectangle\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter radius of circle: ");
            scanf("%f", &r);
            printf("Area of circle is %.2f sq. units.\n", area(r));
            break;
        case 2:
            printf("Enter base and height of triangle: ");
            scanf("%f %f", &b, &h);
            printf("Area of triangle is %.2f sq. units.\n", area_tri(b, h));
            break;
        case 3:
            printf("Enter length and breadth of rectangle: ");
            scanf("%f %f", &l, &br);
            printf("Area of rectangle is %.2f sq. units.\n", area_rect(l, br));
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}
