#include <stdio.h>

int main() {
    
    int n, i , fact = 1 ;
    printf("donner un entier positif : ");
    scanf("%d", &n);
    if (n < 0) {
        printf("la factorielle n'est pas definie pour les nombre negatif.\n");
    } 
    else {
        for (i = 1; i <= n; i++) {
            fact =fact * i;
        }
        printf("%d! = %d\n", n, fact);
    }
    return 0;
}
