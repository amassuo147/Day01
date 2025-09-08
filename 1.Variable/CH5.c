#include <stdio.h>

int main() {
    float t ;
    printf("donner la temperature en Celsius: \n");
    scanf("%f", &t);
    if  ( t < 0 )
     printf("l'eau est solide \n");
    else if ( t >= 0 && t < 100 )
     printf("l'eau est liquide \n");
    else ( t >= 100 ) ;
     printf("l'eau est gaz \n");    
    return 0;
}