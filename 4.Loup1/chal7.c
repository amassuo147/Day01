#include <stdio.h>

int main() {
    int n, ch;
    printf("donner un entier : ");
    scanf("%d", &n);
    printf("le nombre inverse est : ");
    while (n != 0) {
        ch = n % 10;      
        printf("%d", ch); 
        n = n / 10;
    }
    return 0;
}
