#include <stdio.h>
#include <math.h>

int main() {

    int a , b , c , delta ,r1 ,r2,r ;
    printf("donner les coificent de l'equation de 2 ordre : ") ;
    scanf("%d %d %d", &a,&b,&c ) ;
    delta = b*b - 4*(a*c) ;
    if ( delta > 0 ){
        r1 = (-b-sqrt(delta) ) /( 2 * a ) ;
        r2 = (-b+sqrt(delta) ) / ( 2 * a ) ;
        printf("les resultat est : %d et %d \n",r1,  r2 ) ;
    }    
    else if ( delta == 0 ){
        r = -b /(2*a) ;
        printf (" les resultat est , %d " ,r ) ;
    }
    else{
        printf("l'equation n'a pas de solution reelle") ;
    }
    return 0;
}