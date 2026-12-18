#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/*
typedef struct Article 
{
    char ref[25];
    char Nom[15];
    float PHT;
} Article ;

float TTC(Article A)
{
    A.PHT = (A.PHT) + (A.PHT) * 0.2 ;

    return A.PHT ;
}

void Affichage(Article A)
{
    printf("les informations de l'article : \n");
    printf("Reference : %s \n",A.ref);
    printf("Le nom : %s \n",A.Nom);
    printf("Le prix TTC : %.2f \n",TTC(A));

}

void main()
{
    Article A ;

    printf("la reference : ");
    scanf("%s",&A.ref);

    printf("LE nom : ");
    scanf("%s",&A.Nom);

    printf("Le prix hors taxe : ");
    scanf("%f",&A.PHT);

    Affichage(A);
}
*/
/*
float S = 0 , M , *P , temp ;
int N ;

typedef struct Eleve
{
    char Matricule[10];
    float Notes[8];
}Eleve ;

void Saisir(Eleve *E,int N)
{
    printf("--- Eleve: ---\n");

    printf("Matricule : ");
    scanf("%s",E->Matricule);
        
    for ( int j = 0 ; j < 8 ; j++)
    {
        printf("Note %d : ",j+1);
        scanf("%f",E->Notes[j]);
    }
    
}

float Moyenne(Eleve E[])
{
    for ( int i = 0 ; i < 8 ; i++)
    {
        S += E->Notes[i] ;
    }
    
    M = S / 8.0 ;

    return M ;
}

void Afficher(Eleve *E)
{
    printf("--- Eleve: ---\n");

    printf("Matricule : %s \n",E->Matricule);
    
    for ( int i = 0 ; i < 8 ; i++)
    {
        printf("Note : %.2f \n",E->Notes[i]);
    }
    
}

void Sup_Moyenne(Eleve *E)
{
    printf("Les notes superieures a la moyenne general : \n");

    for ( int i = 0 ; i < 8 ; i++)
    {
        if ( E->Notes[i] > M )
        {
            printf("Note %d : %.2f \n",E->Notes[i]);
        } 
    }
    
}

void Trier(Eleve *E)
{
    for ( int i = 0 ; i < N-1 ; i++)
    {
        for ( int j = i+1 ; j < N ; j++)
        {
            if ( E->Notes[i] < E->Notes[j])
            {
                temp = E->Notes[i] ;
                E->Notes[i] = E->Notes[j];
                E->Notes[j] = temp ;
            } 
        }
    }
    
    for ( int i = 0 ; i < 8 ; i++)
    {
        printf("%d \t",E->Notes[i]);
    }
 
    printf("\n");
}
*/
/*
typedef struct  etudiant
{
    char M[10];
    float N[8];
}etudiant;

void saisi(etudiant *E,int N){
int i;
scanf("%s",E->M);
for(i=0;i<8;i++){
    printf("valeur %d",i);
scanf("%f",&E->N[i]);}

}

float Mo(etudiant *E,int N){
    int i;
    float S=0;
    for(i=0;i<8;i++){
        S+=E->N[i];
    }
    return S/8;
}

void afficher(etudiant *E,int N){
    int i;

    printf("matricule: %s\n",E->M);

    for(i=0;i<8;i++){
        printf("note %d: %.2f\n",i+1,E->N[i]);
    }
    printf("moyenne est %.2f\n",Mo(E,N));
}
*/
/*
typedef struct  etudiant
{
    char M[10];
    float N[8];
}etudiant;

void saisi(etudiant *E,int N){
int i;
printf("entrer la matricule :");
scanf("%s",E->M);
for(i=0;i<8;i++){
    printf("valeur %d : ",i);
scanf("%f",&E->N[i]);}

}

float Mo(etudiant *E,int N){
    int i;
    float S=0;
    for(i=0;i<8;i++){
        S+=E->N[i];
    }
    return S/8;
}

void afficher(etudiant *E,int N){
    int i;

    printf("matricule: %s\n",E->M);

    for(i=0;i<8;i++){
        printf("note: %.2f\n",E->N[i]);
    }printf("\n");
    printf("moyenne est %.2f\n",Mo(E,8));
}

void moyenne(etudiant T[],int N){
    int i;

    for(i=0;i<N;i++){
        if(Mo(&T[i],8)>=10){
            printf("admis\n");
        }else{
            printf("n admis pas\n");
        }
    }printf("\n");
}

void trier(etudiant T[],int N){
    int i,j,k;
    float tmp;

    for(i=0;i<N;i++){
        for(j=0;j<7;j++){
            for(k=j+1;k<8;k++){
                 if(T[i].N[j]<T[i].N[k]){
                tmp=T[i].N[j];
                T[i].N[j]=T[i].N[k];
                T[i].N[k]=tmp;
            }}
        }
    }
    }

int main(void)
{
    etudiant *T;
    int N,i;

    printf("entrer combier d'etudiant tu veux:");
    scanf("%d",&N);

    if(N<0 || N>100){
        printf("nombre invalid");
        return 1;
    }

    T=malloc(N*sizeof(etudiant));

    if(T==NULL){
        printf("erreur");
        return 1;
    }

    for(i=0;i<N;i++){
        printf("etudiant  %d\n",i+1);
        saisi(&T[i],8);
    }printf("\n");

    for(i=0;i<N;i++){
    afficher(&T[i],8);

    }printf("\n");

    moyenne(T,N);

    trier(T,N);

    for(i=0;i<N;i++){
        afficher(&T[i],8);
    }printf("\n");


    free(T);

}
    */
/*
    typedef struct  date
    {
        int jour;
        int mois;
        int annee;
    }date;


    typedef struct  auteur
    {
        char nom[20];
        date d;
        date d1;
    }auteur;

    typedef struct  document
    {
        int nb;
        char titre[20];
        auteur a;
    }doc;

   void saisi1(date *D){
    printf("entrer le jour :");
    scanf("%d",&D->jour);
    printf("entrer le mois :");
    scanf("%d",&D->mois);
    printf("entrer l'annee :");
    scanf("%d",&D->annee);
   }

   void saisi2(auteur *A){
    printf("entrer le nom de l'auteur :");
   scanf(" %[^\n]s",A->nom);
    printf("entrer la date de naissance :\n");
    saisi1(&A->d);
    printf("entrer la date de publication :\n");
    saisi1(&A->d1);
   }

   void saisi3(doc *D){
    printf("entrer le numero du document :\n");
    scanf("%d",&D->nb);
    printf("entrer le titre du document :\n");
   scanf(" %[^\n]s",D->titre);
    saisi2(&D->a);
   }

   int compare_documents(doc *d1,doc *d2){
    if(strcmp(d1->titre,d2->titre)==0 && strcmp(d1->a.nom,d2->a.nom)==0 && d1->nb==d2->nb){
        return 1;
    }else{
        return 0;
   }
}

int Nb_documents(doc *D,int N){
    int i,cpt=0;
    for(i=0;i<N;i++){
        if(D[i].nb>100){
            cpt++;
        }
    }
    return cpt;
}

int main(void){
    int N,i;
    doc *T;
    doc D1,D2;

    printf("entrer le nombre de documents :");
    scanf("%d",&N);

    T=malloc(N*sizeof(doc));

    if(T==NULL){
        printf("erreur");
        return 1;
    }

    for(i=0;i<N;i++){
        printf("document %d\n",i+1);
        saisi3(&T[i]);
    }

    printf("entrer le document 1 :\n");
    saisi3(&D1);
    printf("entrer le document 2 :\n");
    saisi3(&D2);

    if(compare_documents(&D1,&D2)){
        printf("les documents sont identiques\n");
    }else{
        printf("les documents sont differentes\n");
    }

    printf("le nombre de documents avec numero > 100 est : %d\n",Nb_documents(T,N));

    free(T);
  

}
*/
/*
typedef struct patient
{
    char id[50];
    int age;
    char Nom[50];
}patient;

typedef struct medecin
{
    char id[50];
    char Nom[50];
    patient *P;
    int nbpatients;
}medecin;

typedef struct service 
{
    char Nom[50];
    medecin *M;
    int nbmedecins;
}service;


void saisie1(patient *P){
    printf("donner l'id du patient :\n");
    scanf("%49s",P->id);
    printf("donner l'age du patient :\n");
    scanf("%d",&P->age);
    printf("donner le nom du patient :\n");
    scanf("%49s",P->Nom);
}

void saisie2(medecin *M){
    printf("donner l'id du medecin :\n");
    scanf("%49s",M->id);
    printf("donner le nom du medecin :\n");
    scanf("%49s",M->Nom);
    printf("donner le nombre de patients :\n");
    scanf("%d",&M->nbpatients);

    M->P=malloc(M->nbpatients*sizeof(patient)); 

    if(M->P==NULL){
        printf("erreur");
        return;
    }
    for(int i=0;i<M->nbpatients;i++){
        printf("patient %d\n",i+1);
        saisie1(&M->P[i]);
    }
}

void saisie3(service *S){
printf("donner le nom du service :\n");
scanf("%49s",S->Nom);
printf("donner le nombre de medecins :\n");
scanf("%d",&S->nbmedecins);
S->M=malloc(S->nbmedecins*sizeof(medecin));
if(S->M==NULL){
    printf("erreur");
    return;
}
for(int i=0;i<S->nbmedecins;i++){
    printf("medecin %d\n",i+1);
    saisie2(&S->M[i]);
}
}
void afficher_service(service *S){
int i,j;

printf("nom du service : %s\n",S->Nom);
printf("nombre de medecins : %d\n",S->nbmedecins);
for(i=0;i<S->nbmedecins;i++){
    printf("medecin %d\n",i+1);
    printf("id : %s\n",S->M[i].id);
    printf("Nom : %s\n",S->M[i].Nom);
    printf("nombre de patient %d\n",S->M[i].nbpatients);
    for(j=0;j<S->M[i].nbpatients;j++){
        printf("patient %d\n",j+1);
        printf("id : %s\n",S->M[i].P[j].id);
        printf("age : %d\n",S->M[i].P[j].age);
        printf("Nom : %s\n",S->M[i].P[j].Nom);
    }
}
}

int recherche_patient(service *S,char *id){
    int i,j;

    for(i=0;i<S->nbmedecins;i++){
        for(j=0;j<S->M[i].nbpatients;j++){
            if(strcmp(S->M[i].P[j].id,id)==0){
                return S->M[i].id;
            }
        }
    }
    return -1;
}

int compter_patients(service *S){
    int i,totale=0;
    for(i=0;i<S->nbmedecins;i++){
       
            totale+=S->M[i].nbpatients;
        
    }
    return totale;
}

int main(void){
    service S;
    char id[50];
    int res;
    int i;

    saisie3(&S);
    afficher_service(&S);

    printf("donner l'id du patient a rechercher :");
    scanf("%49s",id);
    res=recherche_patient(&S,id);
    if(res==-1){
        printf("le patient n'existe pas\n");
}
else{
    printf("le patient existe et l'id du medecin est  \n");
}
printf("le nombre totale de patients est : %d\n",compter_patients(&S));
for(i=0;i<S.nbmedecins;i++){
    free(S.M[i].P);
}
free(S.M);
}
*/
/*
typedef struct point
{
    double x;
    double y;
}point;

void cree_point(point *P,double x,double y){
    P->x=x;
    P->y=y;
}

void afficher_point(point *P){
    printf("point :(%.2f,%.2f)\n",P->x,P->y);
}

double distance_point(point *P1,point *P2){
    double i;
    for(i=0;i<2;i++){
        i= pow((P2->x-P1->x),2)+pow((P2->y-P1->y),2);
    }
    return sqrt(i);

}

typedef struct polygone
{
    point tab[100];
}polygone;
 
void cree_polygone(polygone *Pi){
    int i;
    for(i=0;i<100;i++){
        printf("\n point %d\n",i+1);
        cree_point(&Pi->tab[i],i+1,i+1);
    }
}

int perimetre(polygone *Pi){
    int i;
    double p=0;
    for(i=0;i<100;i++){
    p+=distance_point(&Pi->tab[i],&Pi->tab[i+1]%100);
    }
    return p;
}
    */



    
