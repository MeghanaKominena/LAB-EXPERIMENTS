//Preprocessor directives for area of circle and perimeter of rectangle 
#include<stdio.h>
#define PI 3.14159
#define CIRCLE_AREA(r)(PI*(r)*(r))
#define RECTANGLE_PERIMETER(l,b)(2*((1)+(b)))
int main(){
    
    float radius,length,breadth;
    float area,perimeter;
    //input for circle
    printf("enter the radius of the circle:");
    scanf("%f",&radius);
    //input for rectangle
    printf("enter the length of a rectangle:");
    scanf("%f",&length);
    printf("enter the breadth of the rectangle:");
    scanf("%f",&breadth);
    //using macros
    area=CIRCLE_AREA(radius);
    perimeter=RECTANGLE_PERIMETER(length,breadth);
    //display results
    printf("\narea of the circle=%.2f\n",area);
    printf("perimeter of the rectangle=%.2f\n",perimeter);
    
    return 0;
}

