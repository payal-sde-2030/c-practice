#include <stdio.h>

int main () {

    int n , r ;
    int rev = 0 ;

    printf ("ENTER NUMBER : ") ;
    scanf ("%d" , &n) ;

    while (n != 0) {
        //gives last digit of a no. as remainder
        r = n % 10 ;
        rev = rev * 10 + r ;
        //remove last digit and gives rest of all digit
        n = n/10 ;
    }

    printf ("REVERSED NUMBER : %d" , rev) ;

    return 0 ;

}