#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*
    int age;
    char nom[50];
    FILE *F;

    printf("Entrez le nom : ");
   fgets(nom, sizeof(nom), stdin);
   nom[strcspn(nom, "\n")] = '\0' ; 

    printf("Entrez l'age : ");
    scanf("%d", &age);

    F = fopen("profile.txt", "w+");

    if (F == NULL) {
        printf("Echec d'ouverture");
        exit(1);
    }

    fprintf(F, "Nom: %s\n", nom);
    fprintf(F, "Age: %d\n", age);

    fclose(F);

    printf("Le profil a ete enregistre avec succes\n");

    return 0;
    */
/*
    int N;
    float *T;
    FILE *F;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &N);
    T=malloc(N*sizeof(float));

    F = fopen("tableau.txt", "w+");
    if (F == NULL) {
        printf("Echec d'ouverture");
        exit(1);
    }
    for(int i=0;i<N;i++){
        printf("T[%d] = ", i);
        scanf("%f", &T[i]);
    }

    for(int i=0;i<N;i++){
        fprintf(F, "T[%d] = %.2f\n", i, T[i]);
    }printf("\n");
    fclose(F);

    printf("Le tableau a ete enregistre avec succes\n");
*/
/*
int CD;
char nom[50];
float prix;
char ligne[100];
FILE *F;

F=fopen("produit.txt","r");

if(F==NULL){
    printf("echec d'ouverture");

    exit(1);
}

while((CD=fgetc(F))!=EOF){

    printf("%c\n",CD);
}

rewind(F);

printf("ecriture ligne par ligne\n");


while(fgets(ligne,100,F)!=NULL){

    printf("%s\n",ligne);
}

rewind(F);

while(fscanf(F,"%d %49s %f",&CD,nom,&prix)==3){
    
    printf("%d %s %.2f\n",CD,nom,prix);
}

fclose(F);

printf("Le produit a ete enregistre avec succes\n");

*/
/*
int cd;

char Nom[100];
float PD;
FILE *F;
char c;
char ligne[150];

F=fopen("produit.txt","r");
if(F==NULL){
    printf("erreur");
    return ;
}

while((c=fgetc(F))!=EOF){

    printf("%c",c);
}

rewind(F);

while(fgets(ligne,sizeof(ligne),F)!= NULL){
    printf("%s\n",ligne);
}

rewind(F);


while(fscanf(F,"%d %99s %f",&cd,Nom,&PD)==3){
    printf("code du produit :%d\n",cd);
    printf("Nom : %s\n",Nom);
    printf("prix : %.2f\n",PD);
}

fclose(F);

*/
}




