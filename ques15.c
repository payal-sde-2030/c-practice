#include <stdio.h>

int main () {

    char c ;

    printf ("Enter an alphabet : ") ;
    scanf ("%s" , &c) ;

    switch (c) {
        case 'a' : case 'e' : case 'i' : case 'o' : case 'u' : case 'A' : case 'E' : case 'I' : case 'O' : case 'U' :
        printf ("VOWEL") ;
        break ;

    default :
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        printf ("CONSONANT") ;
    }
    else {
        printf ("NOT ALPHABET") ;
    }
}

    return 0 ;
}