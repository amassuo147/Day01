#include <stdio.h>

int main() {
    int age, typeVoiture, accident;
    double primeBase = 500; 
    double primeFinale;
    printf("donner l'age du conducteur : ");
    scanf("%d", &age);
    printf("donner le type de voiture (1 = sportive, 2 = utilitaire, 3 = familiale) : ");
    scanf("%d", &typeVoiture);
    printf("Nombre d'accidents au cours des 5 dernieres annees : ");
    scanf("%d", &accident);
    if (age < 25) {
        primeFinale = primeBase * 1.5;
    } else if (age <= 65) {
        primeFinale = primeBase;
    } else { 
        primeFinale = primeBase * 1.2;
    }
    switch (typeVoiture) {
        case 1:
            primeFinale *= 2;
            break;
        case 2: 
            primeFinale *= 1.2;
            break;
        case 3: 
            primeFinale *= 1.1;
            break;
        default:
            printf("type de voiture invalide.\n");
            return 1;
    }
    if (accident > 1) {
        primeFinale *= 1.3;
    }
    printf("la prime d'assurance calcule est : %.2f \n", primeFinale);
    return 0;
}
