#include <stdio.h>

int main () {

    int a , b , temp ;

    printf ("ENTER TWO NUMBERS : ") ;
    scanf ("%d %d" , &a , &b) ;

    //swap using third variable
    temp = a ;
    a = b ;
    b = temp ;

    printf ("AFTER SWAPPING : a = %d , b = %d \n" , a , b) ;

    //swap without using third variable
    a = a+b ;
    b = a-b ;
    a = a-b ;

    printf ("AGAIN SWAPPING : a = %d , b = %d" , a , b) ;

    return 0 ;
}