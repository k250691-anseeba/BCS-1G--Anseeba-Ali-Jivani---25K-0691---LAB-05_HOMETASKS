#include <stdio.h>
#include <math.h>

int main(){
	
	float a, b, c;
	float discriminant, root1, root2;
	float real_part, imaginary_part;
	
	printf("Enter a and b as coefficients and c as constant of the quadratic equation: ax^2 + bx + c = 0.\n");
	scanf("%f %f %f", &a, &b, &c);
	
	discriminant = b*b - 4*a*c;
	printf("\nThe discriminant of the quadratic equation is: %.2f \n", discriminant);
	
	if (discriminant > 0){
		root1 = ((-b + sqrt(discriminant)) / (2*a));
		root2 = ((-b - sqrt(discriminant)) / (2*a));
        printf("\nThe two real roots of the equation are:\n");
		printf("1) %f \t\t 2) %f", root1, root2);
	}
	
	else if (discriminant == 0){
		root1 = (-b / (2*a));
        printf("\nThe real root of the equation is: %f", root1);
	}
	
	else {
		real_part = (-b / (2*a));
		imaginary_part = (sqrt(-1*discriminant)/(2*a));
        printf("\nThe imaginary roots of the equation are: \n");
        printf("\n  1) %.2f + %.2fi", real_part, imaginary_part);
        printf("\n  2) %.2f - %.2fi", real_part, imaginary_part);
	}
	
    return 0;
}



