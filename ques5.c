#include <stdio.h>

int main () {

    char name[50] ;
    int roll , m1 , m2 , m3 , m4 ;
    float per ;

    printf ("Enter name : ") ;
    scanf ("%s" , name) ;

    printf ("Enter roll no. : ") ;
    scanf ("%d" , &roll) ;

    printf ("Enter marks of 4 subjects : ") ;
    scanf ("%d %d %d %d" , &m1 , &m2 , &m3 , &m4) ;

    per = (m1 + m2 + m3 + m4)/4.0 ;

    printf ("Name : %s \n" , name) ;
    printf ("Roll no. : %d \n" , roll) ;
    printf ("Percntage : %.2f" , per) ;

    return 0 ;

}