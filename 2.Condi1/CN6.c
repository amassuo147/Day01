#include <stdio.h>

int main() {
    float y;
    printf("donner un nomnre");
    scanf("%f",&y);
    if (y < 0){
        printf("est negatif") ;
    }
    else if( y > 0 ){
        printf("est positif ") ;
    }
    else{
        printf("est nul " );
    }
    return 0;
}

