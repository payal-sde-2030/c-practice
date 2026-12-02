#include <stdio.h>

int main () {

    int a , b , hcf ;

    printf ("ENTER THE VALUE OF a AND b : ") ;
    scanf ("%d %d" , &a , &b) ;

    for (int i = 1 ; i <= a && i <= b ; i++) {
        if (a % i == 0 && b % i == 0) {
            hcf = i ;
        }
    }

    printf ("HCF OF %d AND %d = %d" , a , b , hcf) ;

    return 0 ;

}