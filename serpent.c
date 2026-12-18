#include <stdio.h>
#include <windows.h>
#include <time.h>
#include <stdlib.h>
#include <conio.h>
/*
#define Nmax 20
#define Mmax 10

int serpentx[200], serpentY[200];
int longeur=3;


int pommeX,pommeY;
int direction =3;
int score=0;
int gameOver=0;

void placerpomme(){
    int i,valide;

    do {
        valide=1;
        pommeX=rand() % Nmax;
        pommeY=rand() % Mmax;
        
        for(i=0;i<longeur;i++){
        if(serpentx[i]==pommeX && serpentY[i]==pommeY){
            valide=0;
        }
        }
    }while(!valide);
}
    void afficher(){
        int x,y,i,trouve;

        system("cls");

        for(x=0;x<Nmax+2;x++)
            printf(" ");
            printf("\n");

            for(y=0;y<Mmax;y++){
                printf(" ");
                 for (x = 0; x < Nmax; x++) {
            trouve = 0;
                if(x==serpentx[0] && y==serpentY[0]){
                    printf("O");
                    trouve=1;

                }else if(x==pommeX && y==pommeY){
                    printf("*");
                    trouve=1;
                }else{
                    for(i=1;i<longeur;i++){
                        if(serpentx[i]==x && serpentY[i]==y){
                            printf("o");
                            trouve=1;
                            break;
                        }
                    }
                }
                if(!trouve)
                printf(" ");
            }
            printf("#\n");
        }
        for(x=0;x<Nmax+2;x++)
            printf("#");

             printf("\nScore : %d\n", score);
    printf("W: haut | S: bas | A: gauche | D: droite\n");
    printf("X: quitter\n");
    }

    void lireclavier(){
        char touch;

        if(_kbhit()){
            touch=_getch();

            if(touch=='W'||touch=='w' && direction!=1){
                direction=0;
            }else if(touch=='S'||touch=='s' && direction!=0){
                direction=1;
            }else if(touch=='A'|| touch=='a' && direction!=3){
                direction=2;
            }else if(touch=='D' || touch=='d' && direction!=2){
                direction=3;
            }else if(touch=='X' || touch=='x'){
            gameOver=1;}
        }
    }

    void deplacer(){
        int i;

    for(i=longeur-1;i>0;i--){
        serpentx[i]=serpentx[i-1];
        serpentY[i]=serpentY[i-1];
    }

if(direction==0){
    serpentY[0]--;
}else if(direction==1){
    
    serpentY[0]++;
}else if(direction==2){
    serpentx[0]--;
}else if(direction==3){
    serpentx[0]++;
}
    }

    void mangerpomme(){
        if(serpentx[0]==pommeX && serpentY[0]==pommeY){

            if(longeur<200){
                longeur++;

                score+=10;
                placerpomme();
            }
        }
    }

    
void verification(void) {
    int i;

   
    if (serpentx[0] < 0 ||
        serpentx[0] >= Nmax ||
        serpentY[0] < 0 ||
        serpentY[0] >= Mmax) {
        gameOver = 1;
    }

   
    for (i = 1; i < longeur; i++) {
        if (serpentx[0] == serpentx[i] &&
            serpentY[0] == serpentY[i]) {
            gameOver = 1;
        }
    }
}


    int main() {
    srand((unsigned int)time(NULL));

    serpentx[0] = 5;
    serpentY[0] = 5;

    serpentx[1] = 4;
    serpentY[1] = 5;

    serpentx[2] = 3;
    serpentY[2] = 5;

    placerpomme();

    while (!gameOver) {
        afficher();
        lireclavier();

        if (gameOver)
            break;

        deplacer();
        mangerpomme();
        verification();

        Sleep(150);
    }

    afficher();
    printf("\nGAME OVER ! Score final : %d\n", score);
    printf("Appuie sur une touche pour quitter...");
    _getch();

    return 0;
}
*/
/*
void minetmax(int T[] , int N , int *min , int *max ){

    int i; 
    *min=T[0];*max=T[0];

    for(i=0;i<N;i++){
        if(*max<T[i]){
            *max=T[i];
        }if(*min>T[i]){
            *min=T[i];
        }
    }
}

int cherche(int *A,int N, int X){
    int *P;

    for(P=A;P<A-N;P++){
        if(*P==X){
            return P-A;
        }
    }
    return -1;
}

int calcule(int *T,int N){
    int S=0,i;

    for(i=0;i<N;i++){
        printf("valeur %d",i);
        scanf("%d",T+i);
    }

    for(i=0;i<N;i++){
        printf("%d\n",*(T+i));
        S+=*(T+i);
}pintf("\n");
return S;
}

int supp(int *A,int X,int *N){
    int *P1,*P2;
    P1=A;
    P2=A;
    for(P1=A;P1<A-*N;P1++){
      if(*P1!=X){
        *P2=*P1;
        P2++;
      }
    }
    *N=P2-A;

    return *N;
}

*/
/*
int lire(int *T,int N){
    int i,max;
    for(i=0;i<N;i++){
        printf("valeur%d",i);
        scanf("%d",T+i);
        if(*(T+i)>max){
        max=*(T+i);
        }
    }
    return max;
}

void calc(int a , int b, int *S,int *diff){

    *S=a+b;
    *diff=a-b;
}

void minetmax(int *min ,int T[],int *max,int N){
    int i;
    *min=T[0];
    *max=T[0];
    
    for(i=0;i<N;i++){
        if(*max<T[i]){
            *max=T[i];
        }if(*min>T[i]){
            *min=T[i];
        }
    }
}

void pos(int *A,int N,int X){
    int *P,pos;

    for(P=A;P<A+N;P++){
        if(*P==X){
           return pos;
        }
        pos++;
        }
        return -1;
    }

    int remp(int *T,int N){
        int i,somme=0;
        for(i=0;i<N;i++){
            printf("valeur%d",i);
            scanf("%d",T+i);
        }

        for(i=0;i<N;i++){
            printf("%d",*(T+i));
        }printf("\n");


        for(i=0;i<N;i++){
            somme+=*(T+i);
        }
        return somme;
    }

    int supp(int *A,int *N,int X){
        int *P1;
        int *P2;

        P2=A;
        for(P1=A;P1<A+*N;P1++){
            if(*P1!=X){
                *P2=*P1;
                P2++;
            }
        }
        *N=P1-A;
        return P1-P2;
    }

    int main(void){

    int a,b;
    int N,M,X;
    int T[100],somme,diff;
    int min,max,i,res;

    printf("entrer la taille :");
        scanf("%d",&N);

        res=lire(*T,M);
        printf("la valeur maximal est :%d\n",res);

        printf("entrer a  et b :");
        scanf("")


    }
        */