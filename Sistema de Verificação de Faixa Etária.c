#include <stdio.h>
#include <string.h>
int main(){
	char nome[50];
    int idade;

   
    printf("+============== Boas vindas ===================+\n");
    printf("+====Sistema de verificaçao de faixa Etaria+=====+\n");
    printf("Oi, qual e o seu nome?\n");
    	fgets(nome, 50, stdin);
    	nome[strcspn(nome, "\n")] = 0;

    printf(" %s, Quantos anos voce tem?\n", nome);
    	scanf("%d", &idade);

    if (idade >= 60) {
        printf("Status: voce e um(a) idoso(a).\n", nome);
    } 
    else if (idade >= 18) {
        printf("Status: voce ja e maior de idade.\n", nome);
    } 
    else if (idade >= 12) {
        printf("Status: voce e um(a) adolescente.\n", nome);
    } else{
		printf("Status: voce e uma crianca\n"), nome;
	}
	
	
     printf("+==============================================+");

    return 0;
}