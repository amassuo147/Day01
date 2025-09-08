#include <stdio.h>

int main() {
    int n, i, somme = 0;
    printf("donner un entier n : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        somme = somme + i;
    }
    printf("La somme des %d premier nombre naturel est : %d\n", n, somme);
    return 0;
}
