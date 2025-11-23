//Areas of circle,square,rectangle and triangle
#include<stdio.h>
#define pi 3.141
main()
{
    float r,s,l,w,h,b;
    float arcircle,arsquare,arrectangle,artriangle;
    printf("Enter radius of circle [r]");
    scanf("%f",&r);
    printf("Enter length of side[s] of square");
    scanf("%f",&s);
    printf("Enter the length[l] and width[w] of rectangle");
    scanf("%f%f",&l,&w);
    printf("Enter height[h] and base lenght[b] of triangle");
    scanf("%f%f",&h,&b);
    arcircle=pi*r*r;
    arsquare=s*s;
    arrectangle=l*w;
    artriangle=0.5*h*b;
    printf("The area of circle with radius %f is %.2f\n",r,arcircle);
    printf("The area of square with side length %f is %.2f\n",s,arsquare);
    printf("The area of rectangle with length %f and width %f is %.2f\n",l,w,arrectangle);
    printf("The area of triangle with height %f and base length %f is %2f\n",h,b,artriangle);
}
