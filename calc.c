#include <stdio.h>
#include <math.h>

int main() {

// geometry area/volume calculator

    double side = 0.0;
    double radius = 0.0;
    double area = 0.0;
    double volume = 0.0;
    const double PI = 3.14159;
    double triangleHeight = 0.0;
    
    int shape = 0;

    printf("Choose shape (1 - CIRCLE, 2 - SQUARE, 3 - TRIANGLE, 4 - CUBE, 5 - SPHERE): ");
    scanf("%d", &shape);
    
    if (shape == 1){
        printf("Enter radius of the circle: ");
        scanf("%lf", &radius);
        area = PI * pow(radius, 2);
        printf("Area of the circle is: %0.2lf", area);
    }
    else if (shape == 2){
        printf("Enter side lenght of the square: ");
        scanf("%lf", &side);
        area = pow(side, 2);
        printf("Area of the square is: %0.2lf", area);
    }
    else if (shape == 3){
        printf("Enter side lenght of the triangle: ");
        scanf("%lf", &side);
        printf("Enter height of the triangle: ");
        scanf("%lf", &triangleHeight);
        area = (side * triangleHeight) / 2;
        printf("Area of the triangle is: %0.2lf", area);
    }
    else if (shape == 4){
        printf("Enter side lenght of the cube: ");
        scanf("%lf", &side);
        area = 6 * pow(side, 2);
        volume = pow(side, 3);
        printf("Area of the cube is: %0.2lf", area);
        printf("\nVolume of the cube is: %0.2lf", volume);
    }
    else if (shape == 5){
        printf("Enter radius of the sphere: ");
        scanf("%lf", &radius);
        area = 4 * PI * pow(radius, 2);
        volume = (4.0 / 3.0) * PI * pow(radius, 3);
        printf("Area of the sphere is: %0.2lf", area);
        printf("\nVolume of the sphere is: %0.2lf", volume);
    }
    else {
        printf("Invalid shape selected.");
    }

    return 0;

}