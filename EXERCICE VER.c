#include <stdio.h>
int main(){
    int a,b,somme,difference;
    float division;
    printf("veuillez saisir un  entier : ");
    scanf("%d" ,&a);
    printf("veuillez saisir un autre entier : ");
    scanf("%d" ,&b);
    somme=0;
    if(a > 0 && a % 2 == 0){
        somme+= a;
    }
    if(b> 0 && b % 2 ==0){
        somme += b;
    }
    printf("somme des valeurs positives et paires :%d\n",somme);
    difference=0;
    if(a < 0 && a % 2 !=0 ){
        difference=a;
    }
    if(b<0 && b%2 !=0){
        difference -=b;
    }
    printf("difference des valeurs negative et impaire : %d\n",difference);
    if(b !=0){
            division = (float)a/b;
            printf("division de a par b : %f\n",division);

    }



  return 0 ;
}
