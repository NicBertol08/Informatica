/*Si crei la struttura libro, in cui ogni libro ha un codice numerico (numero intero) che lo caratterizza,
un numero di pagine e un costo. Si memorizzino i dati di tre libri e si calcoli il costo medio per pagina dei libri
e si stampino i dati dei tre libri in ordine crescente di costo per pagina.*/

#include <stdio.h>

struct libro{
    int ID;
    int numpag;
    double costo;
};

int main(){
    struct libro l[3];
    double cm1=0, cm2=0, cm3=0;
    for(int i=0;i<3;i++){
        printf("Inserisci il codice del libro %d: ", i+1);
        scanf("%d",&l[i].ID);
        
        printf("\nInserisci il numero di pagine del libro %d: ", i+1);
        scanf("%d",&l[i].numpag);
        
        printf("\nInserisci il costo del libro %d: ", i+1);
        scanf("%f",&l[i].costo);

        cm1 =  l[i].costo/ (double)l[i].numpag;
        printf("Il costo medio per pagine del ibro 1 e': %.2f",cm1);
    }
    
    return 0;
}
