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
printf("\n veuillez entrez votre choix\n");
scanf("%d",&choix);
if(choix>=1 &&choix<=4){
    printf("AJOUTER LA premiere valeur\n");
    scanf("%d",&a);
    printf("ajouter une second valeur\n");
    scanf("%d",&b);
}
if(choix==1){
printf("\n==================================");
 printf("\nResultats : %d",addition(a,b));
 printf("\n==================================");
}
if(choix==2){
printf("\n==================================");
 printf("\n Resultats : %d",multiplication(a,b));
 printf("\n==================================");
}
if(choix==3){
printf("\n==================================");
 printf("\nResultats : %d",soustraction(a,b));
 printf("\n==================================");
}
if(choix==4){
        if(b==0||a==0 ){


printf("\n==================================");
 printf("\nResultats : Division par zero imposible");
 printf("\n==================================");
        }else{
printf("\n=======================================");
 printf("\nResultats : %d",division(a,b));
 printf("\n=====================================");

}
}
    return 0;
}
