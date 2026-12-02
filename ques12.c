#include <stdio.h>

int main () {

    int marks ;

    printf ("Enter marks (0-100) = ") ;
    scanf ("%d" , &marks) ;

    if (marks < 0 || marks > 100) {
       printf ("Enter valid number") ;
    }
    else if (marks < 50) {
        printf ("Grade : F") ;
    }
    else if (marks < 60) {
        printf ("Grade : C") ;
    }
    else if (marks < 70) {
        printf ("Grade : B+") ;
    }
    else if (marks < 80) {
        printf ("Grade : B") ;
    }
    else if (marks < 90) {
        printf ("Grade : A") ;
    }
    else {
        printf ("Grade : A+") ;
    }

    return 0 ;

}