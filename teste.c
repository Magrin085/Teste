#include <stdio.h>

int main() {
    printf("Cartas Super Trunfo!\n");
char Estado;
char CodigoCarta[50];
char Cidade[50];
int Populacao;
float Area;
float PIB;
int PontosTuristicos;

printf("Digite a letra do Estado: ");
scanf("%c", &Estado);

printf("Digite o Codigo da carta: ");
scanf("%s", &CodigoCarta);

printf("Digite o nome da Cidade: ");
scanf("%s", &Cidade);

printf("Digite a Populacao: ");
scanf("%d", &Populacao);

printf("Digite o valor da Area em km²: ");
scanf("%f", &Area);

printf("Digite o valor do PIB: ");
scanf("%f", &PIB);

printf("Quantidade de Pontos Turisticos: ");
scanf("%d", &PontosTuristicos);


}