# include <stdio.h>
# include <math.h>
int main()
{
    float a,b,c;
    printf("Enter coefficient of x² : ");
    scanf("%f",&a);
    printf("Enter coefficient of x : ");
    scanf("%f",&b);
    printf("Enter constant term  : ");
    scanf("%f",&c);
    float discriminant = ((b*b) - 4*a*c);
    if(discriminant<0)
    {
        printf("Roots of this equation are Imaginary.");
    }else if(discriminant ==0){
        float root;
        root = -b/(2*a);
        printf("Roots of this equation are real and equal.\n  The root is %f .",root);
    }else{
        float root1,root2;
        root1 = (-b + sqrt(discriminant))/(2*a);
        root2 = (-b - sqrt(discriminant))/(2*a);
        printf("Roots of this equation are real and distinct . \n The roots are %f and %f .",root1,root2);
    }
    return 0;
}