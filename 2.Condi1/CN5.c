#include <stdio.h>

int main() {
    int an , m ,j ,h ,min,s ;
    printf("donner une annee \n") ;
    scanf("%d" , &an) ;
    m= an * 12 ;
    j= an * 365 ;
    h= an * 8760 ;
    min = an * 525600 ;
    s= an * 31556926 ;
    printf("cette anne en mois est : %d \n en jour : %d \n en heure %d \n en minute: %d \n en second %d \n" ,m ,j,h,min,s) ;
    return 0;
}