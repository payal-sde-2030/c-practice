#include <stdio.h>

int main () {

    int n , r , t ;
    int sum = 0 ;

    printf ("Enter 3 digit number : ") ;
    scanf ("%d" , &n) ;

    t = n ;

    while (n > 0) {
        r = n % 10 ;
        sum += r*r*r ;
        n = n/10 ;
    }

    if (t == sum) {
        printf ("ARMSTRONG") ;
    }
    else {
        printf ("NOT AN ARMSTRONG") ;
    }

    return 0 ;
    
}