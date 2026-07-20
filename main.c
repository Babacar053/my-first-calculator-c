#include <stdio.h>
#include <stdlib.h>
#include "calculatrice.h"

int main()
{
 int choix,a,b;
 printf("===========================");
         printf("\n        Calculatrice");
printf("\n===========================");
printf("\n           MENU");
printf("\n          ======");
printf("\n1:ADITION");
printf("\n2:MULTIPLICATION");
printf("\n3:SOUSTRACTION");
printf("\n4:DIVISION");
printf("\n5:QUITTER");
printf("HISTORIQUE");
printf("\n veuillez entrez votre choix\n");
scanf("%d",&choix);
  if(choix>=1 && choix<=4){
    printf("SAISIR LA PREMIER VALEUR\n");
    scanf("%d",&a);
     printf("SAISIR LA second VALEUR\n");
     scanf("%d",&b);

  }
switch(choix){
  case 1:
      printf("\nresultats : %d\n",addition(a,b));
             break;
  case 2:
      printf("\nresultats : %d\n",multiplication(a,b));
            break;
  case 3:
      printf("\nresultats : %d\n",soustraction(a,b));
         break;
  case 4:
      if(b==0){
        printf("\n Division par zero impossible");
      }else{

      printf("\nresultats : %d\n",division(a,b));
         }
         break;
  case 5:
    printf("AU REVOIR ");
     break;
  default:
    printf("\n choix invalide");






}

    return 0;
}
