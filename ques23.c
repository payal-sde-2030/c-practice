#include <stdio.h>

int main () {

    int a , b , lcm ;

    printf ("ENTER THE VALUE OF a AND b : ") ;
    scanf ("%d %d" , &a , &b) ;

    int max = a>b ? a:b ;

    for (int i = max ; i <= a*b ; i++) {
        if (i % a == 0 && i % b == 0) {
            lcm = i ;
            break ;
        }
    }

    printf ("LCM = %d" , lcm) ;

    return 0 ;

}