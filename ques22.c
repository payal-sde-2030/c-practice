#include <stdio.h>

int main () {

    int n , i ;
    int a = 0 , b = 1 , next ;

    printf ("ENTER NUMBER : ") ;
    scanf ("%d" , &n) ;

    printf ("FIBONACCI SERIES : ") ;

    for (int i = 0 ; i <= n ; i++)
    {
        printf ("%d " , a) ;
        // agla no.
        next = a+b ;
        //a aage badhega
        a = b ;
        //b aage badhega
        b = next ;
    }
    
    return 0 ;

}