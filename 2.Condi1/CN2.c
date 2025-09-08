#include <stdio.h>

int main(){
    char CH ;
    const char a, e, i, o, u, y;
    printf("donner un charactere : \n");
    scanf(" %c" ,&CH );
    switch (CH){
      case 'a' :
         printf(" est une voyelle ");
         break;
      case 'e' :
         printf(" est une voyelle ");
         break;
      case 'i' :
         printf(" est une voyelle ");
         break;
      case 'o' :
         printf(" est une voyelle ");
         break;
      case 'u' :
         printf(" est une voyelle ");
         break;
      case 'y' :
         printf(" est une voyelle ");
         break;
      default:
        printf("le caractere n'est pas voyelle");
    }    

    return 0;
}