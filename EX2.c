#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
/*
int N , N1 , N2 , A , B ;
void pair_1_N(int N)
{
    printf("Les nombres pairs qui existent entre 1 et %d sont : \n",N);

    for ( int i = 2 ; i <= N ; i++)
    {
        if ( i % 2 == 0 )
        {
            printf("%d \t",i);
        }
    }   
    printf("\n");
}

int premier(int N)
{
    if ( N < 2 )
    {
        return 0 ;
    }
    
    for ( int i = 2 ; i <= N/2 ; i++)
    {
        if ( N % i == 0)
        {
            return 0 ;
        }
        
    }
    
    return 1 ;
}

int Nbr_premier(int N)
{
    int cpt = 0 ;

    for ( int i = 0 ; i <= N ; i++)
    {
        if ( premier(i) == 1 )
        {
            cpt++ ; 
        }
    }

    return cpt ;
}

int multiple(int N1,int N2)
{
    if ( N2 != 0 && N1 % N2 == 0 )
    {
        return 1 ;
    }
    else
    {
        return -1 ;
    }

}

void multiple_A_B(int A,int B)
{
    if ( B == 0 )
    {
        return ;
    }
    
    printf("Les multiples de %d qui se trouvent entre 1 et %d sont : \n",B,A);

    for ( int i = 1 ; i <= A ; i++)
    {
        if ( i % B == 0 )
        {
            printf("%d \t",i);
        }    
    }
    
    printf("\n");
}

void main()
{
    printf("Entrer la valeur de N : ");
    scanf("%d",&N);

    printf("Entrer la valeur de N1 : ");
    scanf("%d",&N1);

    printf("Entrer la valeur de N2 : ");
    scanf("%d",&N2);

    printf("Entrer la valeur de A : ");
    scanf("%d",&A);

    printf("Entrer la valeur de B : ");
    scanf("%d",&B);

    pair_1_N(N);

    if ( premier(N) == 1 )
    {
        printf("Le nombre %d est un nombre premier \n",N);
    }
    else
    {
        printf("Le nombre %d n'est pas un nombre premier \n",N);
    }

    printf("Le nombre des valeurs premiers entre 1 et %d est : %d \n",N,Nbr_premier(N));
    
    if ( multiple(N1,N2) == 1 )
    {
        printf("Le nombre %d est un multiple de %d \n",N1,N2);
    }
    else
    {
        printf("Le nombre %d n'est pas un multiple de %d \n",N1,N2);
    }

    multiple_A_B(A,B);
    
}


*/
/* ( exercice 2 )

int a , b ;
void permuter_valeur(int a,int b)
{
    int temp ;

    temp = a ;
    a = b ;
    b = temp ;

    printf("la nouvel valeur de a est %d et la nouvel de b est %d \n",a,b);
}

void permuter_adresse(int *a,int *b)
{
    int temp ;

    temp = *a ;
    *a = *b ;
    *b = temp ;

    printf("La nouvel valeur de a est %d et la nouvel de b est %d \n",*a,*b);
}

void main()
{
    printf("Entrer la valeur de a : ");
    scanf("%d",&a);

    printf("Entrer la valeur de b : ");
    scanf("%d",&b);

    permuter_valeur(a,b);

    permuter_adresse(&a,&b);

    printf("Dans main : a = %d et b = %d \n",a,b);
}

*/
/* ( exercice 3 )

float Max , Min , X , M , *P1 , *P2 , temp ,Sp = 0 ;
int N , pos , occ , k ; 

void Saisir_Notes(float *T,int N)
{
    for ( int i = 0 ; i < N ; i++)
    {
        printf("Note %d : ",i+1);
        scanf("%f",T+i);
    }    
}

void Afficher_Notes(float *T,int N)
{
    for ( int i = 0 ; i < N ; i++)
    {
        printf("Note %d : %.2f \n",i+1,*(T+i));
    }
    
}

int Chercher_Note(float *T,int N,float X)
{
    for ( int i = 0 ; i < N ; i++)
    {
        if ( T[i] == X )
        {
            return i ;
        }
    }

    return -1 ;
}

float Max_Notes(float *T,int N)
{
    float Max = *T ;

    for ( P1 = T ; P1 < T+N ; P1++)
    {
        if ( *P1 > Max )
        {
            Max = *P1 ;
        }
    }
    
    return Max ;
}

float Min_Notes(float *T,int N)
{
    float Min = *T ;

    for ( P1 = T ; P1 < T+N ; P1++)
    {
        if ( *P1 < Min )
        {
            Min = *P1 ;
        }
    }
    
    return Min ;
}

float Moyenne_Notes(float T[],int N)
{
    float S = 0 ;

    for ( P1= T ; P1 < T+N ; P1++)
    {
        S += *P1 ;
    }
    
    return M = S/(float)N ;

}

void Trier_Notes(float *T,int N)
{
    for ( P1 = T ; P1 < T + N - 1 ; P1++)
    {
        for ( P2 = P1 + 1 ; P2 < T + N ; P2++)
        {
            if ( *P2 < *P1 )
            {
                temp = *P1 ;
                *P1 = *P2 ;
                *P2 = temp ;
            }   
        }
    }

    for ( P1 = T ; P1 < T+N ; P1++)
    {
        printf(" %.2f \t",*P1);
    }
    
    printf("\n");
}

void Inverse_Note(float T[],int N)
{
    float Temp ;

    P1 = T ;
    P2 = T + N - 1 ;

    while ( P1 < P2 )
    {
        Temp = *P1 ;
        *P1 = *P2 ;
        *P2 = Temp ;

        P1++ ;
        P2-- ;
    }
    
    for ( P1 = T ; P1 < T+N ; P1++)
    {
        printf("%.2f \t",*P1);
    }
    
    printf("\n");
}

int Occurence_Note(float T[],int N ,int X)
{
    occ = 0 ;
    float *P1 ;

    for ( P1 = T ; P1 < T+N ; P1++)
    {
        if ( *P1 == X )
        {
            occ ++ ;
        }
    }
    
    return occ ;
}

float Supprimer_Occurence(float T[],int N,float X)
{
    P2 = T ;

    for ( P1 = T ; P1 < T+N ; P1++)
    {
        if ( *P1 != X )
        {
            *P2 = *P1 ;
            P2++ ;
        }
    }

    return P2-T ;
} 

float Afficher_Pairs(float *T,int N,int k)
{
    int cpt = 0 ;

    for ( P1 = T ; P1 < T+N && cpt < k ; P1++)
    {
        if ( (int)*P1 % 2 == 0 )
        {
            printf("%.2f \t",*P1);
            Sp += *P1 ;
            cpt ++ ;
        } 
    }
    
    return Sp ;
}
void main()
{
    printf("Entrer le nombre de notes : ");
    scanf("%d",&N);

    float T[N];

    Saisir_Notes(T, N);

    printf("\n--- Liste des notes ---\n");
    Afficher_Notes(T, N);

    printf("\nEntrer la note a chercher et a supprimer : ");
    scanf("%f",&X);

    pos = Chercher_Note(T,N,X);

    if ( pos != -1 )
    {
        printf("Note trouvee a la position %d.\n", pos+1);
    }
    else
    {
        printf("Note introuvable.\n");
    }

    printf("\nLa note maximale est : %.2f\n",Max_Notes(T,N));
    printf("La note minimale est : %.2f\n",Min_Notes(T,N));
    printf("LA moyenne des notes est : %.2f\n",Moyenne_Notes(T,N));

    printf("\n--- Notes triees par ordre croissant ---\n");
    Trier_Notes(T, N);

    printf("\n--- Tableau inverse ---\n");

    Inverse_Note(T,N);

    printf("Entrer la valeur de k : \n");
    scanf("%d",&k);

    printf("Les %d premiers notes pairs sont : ",k);

    Sp = Afficher_Pairs(T,N,k);

    printf("\n La somme des Notes pairs est : %.2f \n",Sp);

    printf("Le nombre d'occurence de la note %.2f est : %d \n",X,Occurence_Note(T,N,X));

    N = Supprimer_Occurence(T,N,X);

    printf("Le tableau apres la supretion de tous les occurences de %.2f est : \n",X);

    Afficher_Notes(T,N);
}
/*
void saisir(double T[],int N){
    int i;
    for(i=0;i<N;i++){
        printf("valeur %d:",i);
        scanf("%lf",&T[i]);
    }
}

void modifierprixdevente(double T[],int N,int index,double nouveauprix){
   if(index>=0 && index<N){
    T[index]=nouveauprix;
    }else {
        printf("index invalide\n");
    }
}

void afficher(double T[],int N)
{
    int i;
    for(i=0;i<N;i++){
        printf("prix de vente %d: %.2lf\n",i,T[i]);
    }
}

void liberer(double *T){
    free(T);
}

int main(void){
    int N,index;
    double *T;
    double nouveauprix;

    printf("donner la taille du tableau:");
    scanf("%d",&N);
    T=(double*)malloc(N*sizeof(double));
    if(T==NULL){
        printf("erreur d'allocation de memoire\n");
        return 1;
    }
    saisir(T,N);
    afficher(T,N);

    printf("donner l'index a modifier:");
    scanf("%d",&index);

    printf("donner le nouveau prix:");
    scanf("%lf",&nouveauprix);

    modifierprixdevente(T,N,index,nouveauprix);
    afficher(T,N);

    liberer(T);

}

*/
/*

float *inisialiser(int N){
    float *T;
    T=(float*)malloc(N*sizeof(float));
    if(T==NULL){
        printf("erreur d'allocation de memoire \n");
        return NULL;
    }
    return T;
}

float *remplir(float *T, int N){
    int i;
    for(i=0;i<N;i++){
        printf("valeur %d:",i);
        scanf("%f",&T[i]);
    }
    return T;
}

float ajouterestimationbudget(float *T,int N,float estimation){
    float *T1;
}
    */

/*
    typedef struct client {
        int id;
        char nom[25];
        int age;
    }client;

    void saisie(client *T,int N){
        int i;

        for(i=0;i<N;i++){
            printf("donner l'id du client %d:",i+1);
            scanf("%d",&T[i].id);

            printf("donner le nom du client %d:",i+1);
            scanf("%24s",T[i].nom);

            printf("donner l'age du client %d:",i+1);
            scanf("%d",T[i].age);
        }


    }

    void afficher(client *T,int N){
        for(int i;i<N;i++){
            printf("\nclient %d\n",i+1);

            printf("ID: %d\n",T[i].id);

            printf("NOM:%24s\n",T[i].nom);

            printf("AGE:%d\n",T[i].age);

        }printf("\n");
    }


    int sauvgarde(client *T,int N,FILE *F){

        F=fopen("info.txt","w+");

        if(F==NULL){
            printf("echec de d'ouverture");
            return ;
        }
        for(int i=0;i<N;i++){
            fprinf(F,"%d %s %d",T[i].id,T[i].nom,T[i].age);
        }
        fclose(F);

        prinf("sauvgardage succeful (: \n");
    }

    void Lire_Afficher()
{
    FILE *F;
    client C;

    F = fopen("clients.txt", "r");

    if (F == NULL)
    {
        printf("Erreur d'ouverture\n");
        return;
    }

    while (fscanf(F, "%d %24s %d",
                  &C.Id, C.Nom, &C.Age) == 3)
    {
        printf("\nId : %d\n", C.Id);
        printf("Nom : %s\n", C.Nom);
        printf("Age : %d\n", C.Age);
    }

    fclose(F);
}

int Compter_Client()
{
    FILE *F;
    client C;
    int compteur = 0;

    F = fopen("clients.txt", "r");

    if (F == NULL)
    {
        printf("Erreur d'ouverture\n");
        return -1;
    }

    while (fscanf(F, "%d %24s %d",
                  &C.Id, C.Nom, &C.Age) == 3)
    {
        compteur++;
    }

    fclose(F);

    return compteur;
}


*/
/*
typedef struct panneau
{
    float  larg;
    float  lon;
    float epai;
    int type;

}panneau;

void saisie(panneau *P){
    printf("\n donner les informations: \n");

    printf("entrer la largeur:");
    scanf("%f",&P->larg);
    printf("la longueur:");
    scanf("%f",&P->lon);
    printf("la epaisseur:");
    scanf("%f",&P->epai);

    do{
        printf("donner le type (pin(code 0)) ou chene(code 1) ou hetre(code 2)");
        scanf("%d",&P->type);
    }while(P->type !=0 && P->type!=1 && P->type!=2);
}

void affichage(panneau *P){

    printf("largeur %.2f\n",P->larg);

    printf("logueur %.2f\n",P->lon);

    printf("epaisseur %.2f\n",P->epai);


    switch (P->type)
    {
    case 0:
        printf("bois, Pin\n");
        break;

        case 1:
        printf("bois, chene\n");
        break;
        
        case 2:
        printf("bois , hetre \n");
        break;
    
    default:
        printf("type invalid");

    }
}

float calcule( panneau *P){

return (P->epai*P->larg*P->lon)/1e9;
}

int main(void){
    panneau P;
    float V;
  

saisie(&P);

affichage(&P);

 V=calcule(&P);

printf("le volume est %.20f\n",V);

}
*/
/*
typedef struct article
{
    char ref[25];
    char nom[15];
    float pht;
}article;

void afficher(article *A){

    printf("afficher les informations darticle :");

    printf("la reference est : %s\n",A->ref);

    printf("le nom est :%s\n",A->nom);

    printf("le prix hors taxes est : %.2f\n",A->pht);
}


float calcule(article *A){

    return A->pht+(A->pht*0.2);
}

int main(void){
    article A;

    float TTC;

    printf("donner la reference :");
    scanf("%24s",A.ref);

    printf("donner le nom :");
    scanf("%14s",A.nom);

    printf("entrer le prix hors taxe :");
    scanf("%f",&A.pht);

    afficher(&A);

    TTC=calcule(&A);

    printf("le prix TTC est %.2f\n",TTC);

}

*/
/*
typedef struct etudiant {
    char M[10];
    float note[8];
}etudiant;

void saisir(etudiant *E,int N){
    int i;
    int j;

    for(i=0;i<N;i++){
        printf("matricule  %d\n:",i+1);
        scanf("%9s",E->M);
    

    for(j=0;j<8;j++){
        printf("valeur %d\n:",j+1);
        scanf("%f",&E->note[j]);
    }
    E++;
}
}

float moyenne(etudiant *E){
    int i;
    float S=0;


 for(i=0;i<8;i++){
    S+=E->note[i];
 }
 E++;
 
  return S/8.0;
}

void afficher(etudiant *E,int N){
    int i,j;

    printf("les informations des etudiants :");

    for(i=0;i<N;i++){
        printf("etudiant %d\n",i+1);

        printf("matricule %9s\n",(E+i)->M);

        for(j=0;j<8;j++){

            printf("la note %d:%.2f\n",j+1,(E+i)->note[j]);
        }
          printf("Moyenne : %.2f\n",moyenne(E+i));
    }
}

void afficher_moyenne(etudiant*E,int N){
    int i;
    float M;

    for(i=0;i<N;i++){
       M= moyenne(E+i);

        if(M>=10.0){
             printf("Etudiant %d\n", i+1);
            printf("Matricule : %s\n", (E+i)->M);
            printf("Moyenne : %.2f\n", M);
        }

        }
    }

    void trier(etudiant *E,int N){
    int i,j,k;
    etudiant tmp;

    for(i=0;i<N-1;i++){
        k=i;
        for(j=i+1;j<N;j++){
            if(moyenne(E+k) < moyenne(E+j)){
                k=j;
            }

            tmp=E[i];
            E[i]=E[k];
            E[k]=tmp;

        }
    }
    
    }

    void main(){
        int i,N;
        etudiant *E;


        printf("entrer la taille :");
        scanf("%d",&N);

        E=malloc(N*sizeof(etudiant));

        if(E==NULL){
            printf("erreur");
            return;
        }

        saisir(E,N);

        printf("affichage");
        afficher(E,N);

        for(i=0;i<N;i++){

            printf("moyenne de etudiant %d\n",i+1,moyenne(E+i));
        }

        afficher_moyenne(E,N);

        trier(E,N);

        free(E);

    }
        */
    
/*
    typedef struct patient {
        int age;
        char nom[25];
        char id[25];

    }patient;

    typedef struct medecin{
        int id;
        char nom[25];
        int nbp;
        patient *P;
    }medecin;

    typedef struct service
    {
        char nom[25];
        int nbm;
        medecin *M;
    }service;


    void saisie1(patient *P){

        printf("donner lage du patient:");
        scanf("%d",&P->age);

        printf("donner le nom du patient:");
        scanf("%24s",P->nom);

        printf("donner l id du patient :");
        scanf("%24s",P->id);
    }

    void saisie2(medecin *M){

        printf("donner l id de medecin:");
        scanf("%d",&M->id);

        printf("donner le nom de medecin :");
        scanf("%24s",M->nom);

        printf("entrer le nombre de patient de ce medecin :");
        scanf("%d",&M->nbp);

        M->P=malloc(M->nbp*sizeof(patient));

        if(M==NULL){
            printf("erreur!");
            return;
        }

        for(int i=0;i<M->nbp;i++){
            printf("patient %d:",i+1);
            saisie1(&M->P[i]);
        }


    }


    void saisie3(service *S){
        printf("entrer le nom du service :");
        scanf("%24s",S->nom);

        printf("enter le nombre de medcin :");
        scanf("%d",&S->nbm);

        S->M=malloc(S->nbm*sizeof(medecin));

        if(S==NULL){
            printf("erreur!");
            return;
        }

        for(int i=0;i<S->nbm;i++){
            printf("medecin %d:",i+1);
            saisie2(&S->M[i]);
        }
    }
    
    void afficher(service *S){
    int i,j;

        printf("\n  service: \n");
        printf("nom: %s\n",S->nom);

        printf("nombre de medecin: %d\n",S->nbm);

        for(i=0;i<S->nbm;i++){
            printf("medecin %d:",i+1);

            printf("id :%d\n",S->M[i].id);

            printf("nom :%s\n",S->M[i].nom);

            printf("nombre de patient : %d\n",S->M[i].nbp);

            for(j=0;j<S->M[i].nbp;j++){

                printf("patient %d :",j+1);

                printf("age : %d\n",S->M[i].P[j].age);

                printf("nom : %s\n",S->M[i].P[j].nom);

                printf("id : %s\n",S->M[i].P[j].id);
            }
        }
    }

    int recherche(service *S,char *id){

        int i,j;

        for(i=0;i<S->nbm;i++){
            for(j=0;j<S->M[i].nbp;j++){
                if(strcmp(S->M[i].P[j].id,id)==0){
                    return S->M[i].id;
                }
            }
        }
    }

    int totale(service *S){
        int totale=0;

        for(int i=0;i<S->nbm;i++){
            totale+=S->M[i].nbp;
        }

        return totale;
        

    }
        */
    /*
     typedef struct client{
        int Id;
        char Nom[25];
        int Age;
     }client;


      void saisie1(client *C){
            printf("entrer id :");
            scanf("%d",&C->Id);
            printf("entrer le nom :");
            scanf("%24s",C->Nom);

            printf("entrer age :");
            scanf("%d",&C->Age);
      }
     void saisie(client *T,int N){
        for(int i;i<N;i++){
            printf("client %d :",i+1);
            saisie1(&T[i]);
        }
     }
     
     void afficher(client *T,int N ){
        for(int i=0;i<N;i++){
            printf("Id: %d\n",T->Id);
            printf("Nom : %s\n",T->Nom);
            printf("Age : %d \n",T->Age);
        }
     }

     void sauvgarder(client *T,int N,char *){
        int i;
        FILE *F;

        F=fopen("eng.txt","a");
        if(F==NULL){
            printf("erreur !");
            return;
        }

     for(i=0;i<N;i++){
        fprintf(F,"%d %s %d",T[i].Id,T[i].Nom,T[i].Age);}

        fclose(F);
     }

     void affiche_eng(){
        FILE *F;
        client C;

        F=fopen("eng.txt","a");
        if(F==NULL){
            printf("erreur !");
            return;
        }

        while(fscanf("%d %24s %d",&C.Id,C.Nom,&C.Age)==3){
            printf("%d %s %d\n",C.Id,C.Nom,C.Age);
        }

        fclose(F);
     }

     int compter_client(){
        client C;;
        FILE *F;
        int cpt=0;

        F=fopen("eng.txt","r");
        if(F==NULL){
            printf("erreur!");
            return;
        }

        while(fscanf(F,"%d %s %d",&C.Id,C.Nom,&C.Age)==3){
         cpt++;
        }
        fclose(F);
        return cpt;
     }

     client *charger(int N){
        int i;

        FILE *F=fopen("eng.txt","r");

        if(F==NULL){
            printf("erreur");
            return;
        }

        client *T=(client*)malloc(N*sizeof(client));
        // test
        for(i=0;i<N;i++){
             fscanf(F,"%d %s %d",)
        }
     }

     */
/*
typedef struct matiere{
    float note;
    int coe;
}matiere;

typedef struct etudiant{
    char Nom[50];
    char prenom[50];
    matiere *M;
}etudiant;

void saisie1(matiere *M,int n){
   for(int i;i<4;i++){
    printf("matiere %d :",i+1);

    printf("donner la note ");
    scanf("%f",&M->note);

    printf("donner le coefficient: ");
    scanf("%d",&M->coe);
   }

}

void saisie2(etudiant *E){

    printf("entrer le nom :");
    scanf("%49s",E->Nom);

    printf("entrer le prenom:");
    scanf("%49s",E->prenom);

    E->M=malloc(4*sizeof(matiere));

    if(E==NULL){
        printf("erreur");
        return;
    }
    saisie1(E->M,4);
}

double calculer_moyenne(const etudiant *E){
    int i;
    int sommecoe=0,somme=0;


    for(i=0;i<4;i++){
        somme+=E->M[i].note*E->M[i].coe;
        sommecoe+=E->M[i].coe;

    }
    return  somme/sommecoe;
}

void afficher_etud(etudiant tab[],int n){
    int i;
  
    for(i=0;i<n;i++){
        printf("etudiant %d :",i+1);

        printf("nom : %s\n",tab[i].Nom);

        printf("prenom :%s\n",tab[i].prenom);

        printf("la moyenne gen est %.2lf",calculer_moyenne(&tab[i]));
    }
}

int modifier(etudiant *E,int indice,float nouv){
int i;
for(i=0;i<4;i++){


        if(indice==i){
            E->M->note=nouv;
        }
    
    }
}

int main(void){
    int i;
    etudiant tab;
    int n;


    printf("")
}
*/


typedef struct livre{
    char titre[100];
    char aut[100];
    int an;
   int ref;
   bool dispo;
}livre;

void saisie(livre *L){
    int v;
    printf("livre");
    printf("donner le titre :");
    scanf(" %99[^\n]",L->titre);
    printf("donner le nom de l'auteur :");
    scanf(" %99[^\n]",L->aut);
    printf("donner l'annee de publication :");
    scanf("%d",&L->an);
    printf("entrer la reference:");
    scanf("%d",&L->ref);
    do{
        printf("disponible=1 , indisponible=0");
        scanf("%d",&v);
    }while(v!=0 && v!=1);
    L->dispo=v;
}

void afficher(livre *L){
    printf("titre : %s\n",L->titre);
    printf("auteur : %s\n",L->aut);
    printf("annee de publication : %d\n",L->an);
    printf("reference : %d\n",L->ref);
    if(L->dispo==0){
        printf("livre pas disponible!");

    }else{
        printf("livre disponible");
    }
}

void afficher_livres(livre T[],int N){
    for(int i=0;i<N;i++){
        printf("livre %d :\n",i+1);
        afficher(&T[i]);
    }
}

void afficher_disponibles(livre T[],int N){
    printf("les livres disponibles sont :\n");
    for(int i=0;i<N;i++){
        if(T[i].dispo){
            afficher(&T[i]);
        }
    }
}


int main()
{

    return 0;
}

