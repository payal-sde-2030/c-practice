#include <stdio.h>
#include <math.h>

int main ()
{
    
    float p , r , t , SI , CI ;

    printf("ENTER THE VALUE OF P, R, T : ") ;
    scanf("%f %f %f" , &p, &r , &t) ;

    SI = (p*r*t)/100 ;
    CI = p * pow((1+r/100) , t) - p ;

    printf ("SI = %.2f \n" , SI) ;
    printf ("CI = %.2f" , CI) ;

    return 0 ;
}