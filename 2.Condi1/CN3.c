#include <stdio.h>

int main() {
    int val1 , val2, S , SSS ;
    printf("donner deux valeur entier : \n " ) ;
    scanf("%d %d", &val1 , &val2 ) ;
    S = val1 + val2 ;
    SSS = S * 3 ;
    if (val1 == val2 ) {
      printf("la somme est : %d ",S ) ;
    }
    else {
      printf(" le triple somme est : %d " , SSS ) ;
    } 
    return 0;
}