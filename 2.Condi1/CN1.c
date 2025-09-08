#include <stdio.h>

int main() {
    int t , y;
    printf("donner un nombre entier : \n");
    scanf("%d", &t);
    y= t % 2 ;
    if ( y == 0 )
    printf("le nombre est pair \n");
    else
    printf("le nombre est impair \n");
    return 0;
}