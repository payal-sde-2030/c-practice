#include <stdio.h>

int main () {

    int n ;

    printf ("Enter number : ") ;
    scanf ("%d" , &n) ;

    if (n > 0) {
        printf ("POSITIVE NUMBER") ;
    }

    else if (n < 0) {
        printf ("NEGATIVE NUMBER") ;
    }

    else {
        printf ("ZERO") ;
    }

    return 0 ;
    
}