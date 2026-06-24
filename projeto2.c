#include<stdio.h>
void ordenar_vetor(int vet[],int n){
    for(int i=0;i< n-1;i++){
    for(int j=0;j<n-1-i;j++){
    if(vet[j]>vet[j+1]){
    int temp=vet[j];
    vet[j]=vet[j+1];
    vet[j+1]=temp;
    }
    }
    }
    }
    int busca_binaria(int vet[],int n,int x){
    int inicio=0,fim=n-1;
    while(inicio<=fim){
    int meio= (inicio+fim)/2;
    if(vet[meio]==x)
    return meio;
    else if(vet[meio]<x)
    inicio= meio+1;
    else fim= meio-1;}
    return -1;
    }
    int main(){
    int n,x;
    printf("Digite o valor de n:");
    scanf("%d",&n);
    int vet[n];
    printf("Digite %d numeros:",n);
    for(int i=0;i<n;i++){
    scanf("%d",&vet[i]);
    printf("Digite o valor x:");
    scanf("%d",&x);
    ordenar_vetor(vet,n);
    int indice = buscar_binaria(vet,n,x);
    printf("Vetor ordenado:");
    for(int i=0;i< n;i++){
    printf("%d",vet[i]);
    }
    printf("\n");
    printf("Indice:%d\n",indice);
    return 0;
    }
    }
