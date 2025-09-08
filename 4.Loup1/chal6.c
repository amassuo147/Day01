#include <stdio.h>

int main() {
    
    int n, i;
    printf("donner un entier n : ");
    scanf("%d", &n);
    printf("les %d premier nombre pair sont : ", n);
    for (i = 1; i <= n; i++) {
        printf("%d ,", 2 * i); 
    }
    return 0;
}
