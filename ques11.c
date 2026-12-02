#include <stdio.h> 
#include <math.h>

int main () {
     
    float a , b , c , d , r1 , r2 ;

    printf ("Enter the value of a , b , c : ") ;
    scanf ("%f %f %f" , &a , &b , &c) ;

    d = (b*b)-(4*a*c) ;

    // a != 0

    if (d > 0) {
        r1 = (-b + sqrt(d))/(2.0*a) ;
        r2 = (-b - sqrt(d))/(2.0*a) ;

        printf ("Two real roots : %.2f and %.2f" , r1 , r2) ;
    }
    else if (d == 0) {
        r1 = (-b)/(2.0*a) ;

        printf ("Equal roots : %.2f and %.2f" , r1) ;
    }
    else {
        printf ("Imaginary roots") ;
    }

    return 0 ;

}