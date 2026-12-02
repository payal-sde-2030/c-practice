#include <stdio.h>

int main () {

    int n ;
    int fact = 1 ;

    printf ("ENTER NUMBER (0-12) : ") ;
    scanf ("%d" , &n) ;

    if (n < 0) {
        printf ("Factorial is not defined") ;
    }
    else {
        for (int i = 1 ; i <= n ; i++) {
            fact = fact*i ;
        }
        printf ("Factorial = %d" , fact) ;
    }

    return 0 ;

}