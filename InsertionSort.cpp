/*
Nome: InsertionSort.cpp
Autor:Laura Farias
Data: 02/05/2026
Descrição: Programa que ordena um vetor com o algortimo insertion sort.
*/

#include <stdio.h>

//seção de prototipação
void insertionSort(int *, int);
void imprimeVetor(int *, int);


//variáveis globais
int comp, trocas;

int main()
{

    int vet[] = {15, 22, 1, 23, 6};
    int tam = sizeof(vet)/sizeof(int);
    comp = trocas = 0;

    puts("Vetor Original: ");
    imprimeVetor(vet, tam);

    puts("\nVetor Ordenado:");
    insertionSort(vet, tam);
    imprimeVetor(vet, tam);

    printf("\nComparacoes: %d, Trocas: %d", comp, trocas);

    return 0;

}//fim do programa

//função que ordena o vetor atravez do insertion sort
void insertionSort(int *vet, int tam)
{

    int chave, i, j, aux;
    chave = i = j = 0;

    for(i = 1; i < tam; i++)
    {
        chave = i;
        for(j = chave; j > 0; j--)
        {
            comp++;
            if(vet[j] < vet[j-1])
            {
                aux = vet[j];
                vet[j] = vet[j-1];
                vet[j-1] = aux;
                trocas++;
            }
        }
    }


}

void imprimeVetor(int *vet, int tam)
{

    for(int i = 0; i < tam; i++)
    {
        printf("%d|", vet[i]);
    }

}