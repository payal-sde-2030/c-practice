#include <stdio.h>

int main () {

    int n , r , original;
    int rev = 0 ;

    printf ("ENTER NUMBER : ") ;
    scanf ("%d" , &n) ;

    original = n ;

    while (n != 0) {
        //aakhri digit
        r = n % 10 ;
        //ulta number banayega
        rev = rev * 10 + r ;
        //aakhri digit hatayega
        n = n/10 ;
    }

    if (rev == original) {
        printf ("PALINDROME") ;
    }
    else {
        printf ("NOT PALINDROME") ;
    }

    return 0 ;

}