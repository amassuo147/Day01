#include <stdio.h>

int main() {
    
    int b, expo ,r = 1 , i ;
    printf("donner la base : ");
    scanf("%d", &b);
    printf("donner l'exposant : ");
    scanf("%d", &expo);
    if (expo < 0) {
        printf("l'exposant doit être positif ou nul.\n");
    } else {
        for (i = 0; i < expo; i++) {
            r = r * b;
        }
        printf("%d ^ %d = %d\n", b, expo, r);
    }
    return 0;
}
