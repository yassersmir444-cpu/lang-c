#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

/*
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

void afficher_livres(livre *T,int N){
    for(int i=0;i<N;i++){
        printf("livre %d :\n",i+1);
        afficher(&T[i]);
    }
}

void afficher_disponibles(livre *T,int N){
    printf("les livres disponibles sont :\n");
    for(int i=0;i<N;i++){
        if(T[i].dispo){
            afficher(&T[i]);
        }
    }
}

int cherche(livre *T,int N,int ref){
    for(int i=0;i<N;i++){
        if(T[i].ref==ref){
            return i;
        }
    }

    return -1;
}

int compter(livre *T,int N){
    int count = 0;
    for(int i=0;i<N;i++){
        if(T[i].dispo==1){
            count++;
        }
    }
    return count;
}

bool modifier(livre *T,int N,int ref){
    int index = cherche(T,N,ref);
    if(index==-1){
        return false;
    }
    printf("modifier le titre :");
    scanf(" %99[^\n]",T[index].titre);
    printf("modifier le nom de l'auteur :");
    scanf(" %99[^\n]",T[index].aut);
    printf("modifier l'annee de publication :");
    scanf("%d",&T[index].an);
    int v;
    do{
        printf("disponible=1 , indisponible=0");
        scanf("%d",&v);
    }while(v!=0 && v!=1);
    T[index].dispo=v;

    return true;
}

int main(void){
    int N;
    printf("donner le nombre de livres :");
    scanf("%d",&N);
int i;
    livre *T =malloc(N*sizeof(livre));
    if(T==NULL){
        printf("erreur d'allocation de memoire");
        return 1;
    }

    for(i=0;i<N;i++){
        printf("livre %d :\n",i+1);
        saisie(&T[i]);
    }
    afficher_livres(T,N);
    afficher_disponibles(T,N);

    printf("donner la reference du livre a modifier :");
    int ref;
    scanf("%d",&ref);
    if(modifier(T,N,ref)){
        printf("livre modifie avec succes\n");
    }else{
        printf("livre non trouve\n");
    }

    compting(T,N);




}
*/
/*
typedef struct livre{
    char titre[100];
    char aut[100];
    int an;
    int ref;
    bool dispo;
}livre;

void saisie(livre L[],int n){
    for(int i;i<n;i++){
        printf("livre %d :",i+1);
        printf("donner le tirtre :");
        scanf("%99[^\n]",L[i].titre);
        printf("    donner le nom de l'auteur :");
        scanf("%99[^\n]",L[i].aut); 
        printf("    donner l'annee de publication :");
        scanf("%d",&L[i].an);
        printf("    entrer la reference:");
        scanf("%d",&L[i].ref);
        int v;
        do{
            printf("    disponible=1 , indisponible=0");
            scanf("%d",&v);
    }while(v!=0 && v!=1);
        L[i].dispo=v;
}
}


void affichr(livre L){
    printf("titre : %s\n",L.titre);
    printf("auteur : %s\n",L.aut);
    printf("annee de publication : %d\n",L.an);
    printf("reference : %d\n",L.ref);
    if(L.dispo==0){
        printf("livre pas disponible!");
    }else{
        printf("livre disponible");

}
}

void afficher_livres(livre L[],int n){
    for(int i=0;i<n;i++){
        printf("livre %d :",i+1);
        affichr(L[i]);
    }
}

void afficher_dispo(livre L[],int n){
    int cpt=0;
    for(int i=0;i<n;i++){
        if(L[i].dispo==1){
            affichr(L[i]);
            cpt++;
        }
    }

    if(cpt==0){
        printf("aucun livre disponible");
    }
}

int chercher(livre L[],int n,int ref){

    for(int i=0; i<n;i++){
        if(L[i].ref=ref){
            return i;
        }
    }

return -1;
}

int compter(livre L[],int n,char titre[]){
   int cpt=0;

    for(int i=0;i<n;i++){
        if(strcmp(L[i].titre,titre)==0){
            cpt++;
        }
    }

    return cpt;
}

int modification(livre L[],int n){
    int indice;

    if(indice<0 || indice>=n){
        return false;
    }

    printf("donner le nouveu titre :");
    scanf("%99[^\n]",L[indice].titre);
    printf("donner le nouveu auteur:");
    scanf("%99[^\n]",L[indice].aut);
    printf("donner le nouvau annee:");
    scanf("%d",&L[indice].an);
    int v;
    do{
        printf("disponible=1 , indisponible=0");
        scanf("%d",&v);
    }while(v!=0 && v!=1);

    L[indice].dispo=v;

    return true;
}


int main(void){
    int n,ref,indice;
    livre L[100];
    int choix;
    char titre[100];


    if(n>0 && n<100){
    
    printf("entrer la combien de livre tu veux:");
    scanf("%d",&n);
    }
saisie(L,n);

do{
        printf("\n#### ## # MENU # ## ####\n");
        printf("1. Afficher tous les livress :");
        printf("2. Afficher les livres disponibles\n");
        printf("3. Chercher un livre par reference\n");
        printf("4. Compter les livres par titre\n");
        printf("5. Modifier un livre par indice\n");
        printf("0. Quitter\n");

        printf("entrer votre choix:");
        scanf("%d",&choix);

        switch(choix){
            case 1:
            afficher_livres(L,n);
            break;

            case 2:
            afficher_dispo(L,n);
            break;

            case 3:
            printf("chercher par reference:");
            scanf("%d",&ref);
            indice=chercher(L,n,ref);

            if(indice!=-1){
                printf("livre trouvable");
                affichr(L[indice]);
            }
            break;

            case 4:
            printf("donner le titre rechercher");
            scanf("%99[^\n]",titre);
            printf("nombre exemplaire : %d \n",compter(L,n,titre));
            break;
            case 5:
            printf("donner l indice du livre :");
            scanf("%d",&indice);

            if(modification(L,n,indice)){
                prinft("modification effectue");

            }else{
                printf("modification impossible");
            }
            break;

            case 0:
            printf("see you later by (:|");
            break;

               default:
                printf("Choix invalide.\n");
        }

    } while (choix != 0);
        }
        */
       /*
typedef struct noeud{
    int data;
    struct noeud *Next;

}noeud;

noeud *creeNoeud(int v){

    noeud *NewE=(noeud*)malloc(sizeof(noeud));

    if(NewE==NULL){
        printf("echec d'allocation");
        exit(1);
    }

    NewE->data=v;
    NewE->Next=NULL;
    return NewE;
}
noeud Insert_Debut(noeud * tete,float val)
{
    noeud* NewE = creeNoeud(val);

    NewE->Next = tete ;

    return NewE ;
}

noeud* insert_AVANT(noeud * tete,float Val,int Pos)
{
    noeud * New = creeNoeud(Val);
    if ( tete == NULL )
    {
        printf("La liste est vide \n");
        tete = New ;
    }
    else
    {
        noeud *Temp = tete ;
        int i = 1 ;

        while ( Temp != NULL && i < Pos-1 )
        {
            Temp = Temp->Next ;
            i++ ;
        }

        if ( Temp == NULL )
        {
            printf("Position invalide \n");
            free(New);
            return tete ;
        }

        New->Next = Temp->Next ;
        Temp->Next = New ;
    }

    return tete ;
}

 

 noeud *insertA(noeud *tete,int val,int svc){
    if(tete==NULL){
        printf("liste vide");
    }
    else{
        noeud * temp=tete;
    }

    while(temp!=NULL && temp->data !=svc){
        temp=temp->Next;
    }

    if(temp==NULL){
        printf("valeur introuvable");
    }

    else{
        noeud *NewE=creeNoeud(val);
        NewE->Next=temp->Next;
        temp->Next=NewE;
    }
    return tete;
 }
noeud* Insert_Fin(noeud tete,float Val)
{
    noeud * New = creeNoeud(Val);
    if ( tete == NULL )
    {
        printf("La liste est vide \n");

        tete = New ;
    }
    else
    {
        noeud *Temp = Temp ;

        while ( Temp != NULL )
        {
            Temp = Temp->Next ; 
        }
        
        Temp->Next = New ;
    }

    return tete ;
}
    */ 
   
   int main(void){
    printf("adam->oumoumen=zaml");
   }
     