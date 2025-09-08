#include <stdio.h>

int main() {
    double revenu;
    int scoreCredit, dure;
    printf("donner le revenu annuel : ");
    scanf("%lf", &revenu);
    printf("donner le score de credit : ");
    scanf("%d", &scoreCredit);
    printf("donner la duree du pret : ");
    scanf("%d", &dure);
    if (revenu >= 30000 && scoreCredit >= 700 && dure <= 10) {
        printf("eligibilite : Oui\n");
    } 
    else if (revenu >= 30000 && scoreCredit >= 650 && dure <= 15) {
        printf("eligibilite : Oui, avec conditions\n");
    } 
    else {
        printf("eligibilite : Non\n");
    }
    return 0;
}
