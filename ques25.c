#include <stdio.h>

int main () {

    printf ("PATTERN 1\n\n") ;

    for (int i = 1 ; i <= 5 ; i++) {
        for (int j = 1 ; j <= 5-i ; j++) {
            printf ("  ") ;
        }
    for (int j = 1 ; j <= 2*i-1 ; j++) {
            printf ("* ") ;
        }
    printf ("\n\n") ;
    }

 printf ("PATTERN 2\n\n") ;

    for (int i = 1 ; i <= 5 ; i++) {
        for (int j = 1 ; j <= 5-i ; j++) {
            printf (" ") ;
        }
    for (int j = 1 ; j <= i ; j++) {
            printf ("* ") ;
        }
    printf ("\n\n") ;
    }

printf ("PATTERN 3\n\n") ;

    for (int i = 0 ; i < 5 ; i++) {
        for (int j = 0 ; j <= i ; j++) {
            printf ("%c " , 'A' + i) ;
        }
    printf ("\n\n") ;
    }

return 0 ;

}