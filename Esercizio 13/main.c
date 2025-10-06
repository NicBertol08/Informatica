/*Scrivere una funzione che, dati in input n è m allochi la memoria per una matrice nxm (n=righe e m=colonne)
e ne restituisca il contenuto in un puntatore a puntatore.*/

#include <stdio.h>
#include <stdlib.h>

int **matrice(int n, int m){
    int **ptr = (int**) malloc(sizeof(int*)*n); 
    
    for(int i=0;i<n;i++)
        ptr[i] = (int*) malloc(m*sizeof(int));

    return ptr;
}

int main(){
    int x = 2;
    int y = 3;
    int a = **matrice(x,y);

    printf("%d",a);

    return 0;
}