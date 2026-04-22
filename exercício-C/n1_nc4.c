#include <stdio.h>

int main(){

   

   char letraCidade1='A';
   char codigocarta1[5]="A01"; 
    char Nomecidade1[20]="Rio de janeiro";
    int populacao1=6730729;
   float areaCidade1= 1200.25;
   float pibCidade1=300.50;
   int pontosturisticos1=30;
   


   char letraCidade2='B';
   char codigocarta2[5]="B01";
   char nomeCidade2[20]="São Paulo";
   int populacaoCidade2=12325000;
   float areaCidade2=1521.11;
   float pibCidade2=699.28;
   int pontosTuristicos2=50;




   printf("Digite a letra da Cidade1:");
   scanf(" %c",&letraCidade1);
   printf("Digite o Codigo da Cidade1:");
   scanf("%s", codigocarta1);
   printf("Digite o nome da Cidade1:");
   scanf(" %[^\n]", Nomecidade1);
   printf("DIgite a População da Cidade1");
   scanf("%d",&populacao1);
   printf("Digite a Area da Cidade1:");
   scanf("%f", &areaCidade1);
   printf("Digite o PIB da Cidade1:");
   scanf("%f",&pibCidade1);
   printf("Digite os Pontos turisticos da cidade1:");
   scanf("%d",&pontosturisticos1);



   printf("Digite a letra da Cidade2:");
   scanf(" %c",&letraCidade2);
   printf("Digite o Codigo da Cidade2:");
   scanf("%s", codigocarta2);
   printf("Digite o nome da Cidade2:");
   scanf(" %[^\n]", nomeCidade2);
   printf("DIgite a População da Cidade2");
   scanf("%d",&populacaoCidade2);
   printf("Digite a Area da Cidade2:");
   scanf("%f", &areaCidade2);
   printf("Digite o PIB da Cidade2:");
   scanf("%f",&pibCidade2);
   printf("Digite os Pontos turisticos da cidade2:");
   scanf("%d",&pontosTuristicos2);



}