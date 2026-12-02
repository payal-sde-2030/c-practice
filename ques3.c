#include <stdio.h>
int main ()
{

    // f=fahrenheit , c=celcius 
    float f , c ;

    printf("Enter f : ") ;
    scanf("%f" , &f) ;

    c = (5.0/9.0)*(f-32) ;

    printf("c : %f" , c) ;

    return 0 ;
}