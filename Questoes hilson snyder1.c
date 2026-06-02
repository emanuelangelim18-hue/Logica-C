#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>
#include <windows.h>

int i, j, operacao, q, elemento=1;
int matriz[3][5];

void MenuQuestao(){
	for(i=0;i<3;i++){
		for(j=0;j<5;j++){
			matriz[i][j]=elemento;
		elemento++;	
		}	
	}
	printf("+=============================+\n");
	printf("|       Menu Questoes         |\n");
	printf("+=============================+\n");
    for(i=0;i<3;i++){
		for(j=0;j<5;j++)
			printf("|%3i",matriz[i][j]);
		  printf("|\n");
        }
	
	
	
	
	printf("+=============================+\n");
	printf("|     Selecione a Questao     |\n");
	printf("+=============================+\n");
	scanf("%i",&q);
}
void Questao01(){
	float salario, kwgasto, valorkw, valortotal, valordesconto;
    printf("\ Calculo de Energia\n");
    printf("Salario Minimo: "); scanf("%f", &salario);
    printf("Quantidade de kW: "); scanf("%f", &kwgasto);
    
    valorkw = (salario / 7.0) / 100.0; 
    valortotal = kwgasto * valorkw; 
    valordesconto = valortotal * 0.90; 
    
    printf("Valor de cada kW: R$ %.2f\n", valorkw);
    printf("Valor da conta: R$ %.2f\n", valortotal);
    printf("Valor com 10%% de desconto: R$ %.2f\n", valordesconto);
}
void Questao02(){
	char frase[100];
    int i;
    
    printf("\n--- Frase Vertical ---\n");
    
    do {
        printf("Digite uma frase (max 40 letras): ");
        setbuf(stdin, NULL);
        fgets(frase, sizeof(frase), stdin);
        
        
        frase[strcspn(frase, "\n")] = 0;

        if (strlen(frase) > 40) {
            printf("Entrada invalida! A frase deve ter no maximo 40 letras.\n");
        }
    } while (strlen(frase) > 40); 

    printf("\nExibindo na vertical:\n");
    for (i = 0; frase[i] != '\0'; i++) {
        printf("%c\n", frase[i]); 
        Sleep(100); 
    }
}

void Questao03(){
	int codigo; 
    float preco = 0, quantidade, totalpagar;

    printf("+=======================================+\n");
    printf("|          Cardapio LancheBem           |\n");
    printf("+=======================================+\n");
    printf("| 100 | Cachorro quente  | R$ 4.20      |\n");
    printf("| 101 | Bauru simples    | R$ 3.30      |\n");
    printf("| 102 | Bauru com ovo    | R$ 5.50      |\n");
    printf("| 103 | Hamburguer       | R$ 6.20      |\n");
    printf("| 104 | Cheeseburguer    | R$ 5.30      |\n");
    printf("| 105 | Refrigerante     | R$ 4.50      |\n");
    printf("+=======================================+\n");

    printf("Informe o codigo do seu pedido: ");
    scanf("%d", &codigo); 

    printf("Informe a quantidade: ");
    scanf("%f", &quantidade);

    switch(codigo) {
        case 100: preco = 4.20; 
		break; 
        case 101: preco = 3.30; 
		break; 
        case 102: preco = 5.50; 
		break; 
        case 103: preco = 6.20; 
		break; 
        case 104: preco = 5.30; 
		break; 
	    case 105: preco = 4.50; 
		break; 
        default: 
            printf("Codigo invalido!\n");
            return; 
    }

    totalpagar = preco * quantidade; 
    printf("\nTotal a pagar por este item: R$ %.2f\n", totalpagar);
}

void Questao04(){
	int sexo;
	float altura, peso;
	printf("1 - masculino\n");
	printf("2 - feminimo\n");
	scanf("%d", &sexo);
	printf("informe sua altura\n");
	scanf("%f", &altura);
	switch(sexo){
		case 1: peso = (72.7 * altura) - 58;
      printf("Seu peso ideal eh : %.2f\n", peso);
      break;
        case 2: peso = (62.1 * altura) - 44.7;
        printf("Seu peso ideal eh : %.2f\n", peso);
        break;
     default:
     	printf("opcao de sexo invalida\n");
     	break;
      }
}
void Questao05(){
	float saldo;
	float credito = 0;
	printf("digite seu saldo medio\n");
	scanf("%f",&saldo);
	if(saldo <= 200) {
	credito = 0;
	}else if (saldo <= 400) {
	credito = saldo * 0.20;
	}else if (saldo <= 600)	{
	credito = saldo * 0.30;
	}else credito = saldo * 0.40	;
	printf("saldo medio :%2.f:   |  credito : %2.f\n", saldo, credito);
}
void Questao06(){
	char nome[100];
    int i, totalCaracteres, totalVogais = 0; 
    float porcentagem;

    printf("\nDigite um nome: ");
    setbuf(stdin, NULL);
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = 0;

    totalCaracteres = strlen(nome);

    for (i = 0; i < totalCaracteres; i++) { 
        char c = tolower(nome[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            totalVogais++;
        }
    }

    if (totalCaracteres > 0) {
        porcentagem = ((float)totalVogais / totalCaracteres) * 100;
    } else {
        porcentagem = 0;
    }

    printf("Total de caracteres: %d\n", totalCaracteres);
    printf("Total de vogais: %d\n", totalVogais);
    printf("Porcentagem: %.2f%%\n", porcentagem);
}
void Questao07(){
	float dias = 365;
    float ano;
	printf("digite sua idade\n");
	scanf("%f", &ano);
	dias = ano * dias;
	if(dias >= 6570){
	printf("%4.f dias, voce e maior de idade", dias);
	}else{
    printf("%4.f dias,voce e menor de idade", dias);
	}
}
void Questao08(){
	int op;
	printf("1 - dia ensolarado\n");
	printf("2 - dia chuvoso\n");
	printf("3 - dia nublado \n");
	scanf("%d", &op);
	switch(op){
	case 1:printf("a temperatura esta quente\n"); 
	break;
	case 2:printf("a temperatura esta fria\n"); 
	break;
	case 3:printf("a temperatura esta agradavel\n"); 
	break;
		default:
		printf("opcao invalida\n");
		break;
	}
}
void Questao09(){
	int numero, sucessor, antecessor;
	printf("digite um numero\n");
	scanf("%d", &numero);
	printf("seu numero eh %d\n", numero);
	antecessor = numero - 1;
	printf("o antecessor eh %d\n", antecessor);
	sucessor = numero + 1;
	printf("o sucessor eh %d\n", sucessor);
}
void Questao10(){
	int numero;
	printf("digite um numero\n");
	scanf("%d", &numero);
	if(numero % 2 ==0){
		printf("seu numero eh multiplo de 2\n");
	}
	if(numero % 3 ==0){
		printf("seu numero e multiplo de 3\n");
	}
	if(numero % 5 == 0){
		printf("seu numero e multiplo de 5\n");
	}	
		
}
void Questao11(){
	int m[3][3], i, j;
    printf("\n[Q11] Matriz e Diagonal Secundaria\n");
    for(i=0; i<3; i++) for(j=0; j<3; j++) m[i][j] = i+j; 

    printf("Matriz completa:\n"); 
    for(i=0; i<3; i++) {
        for(j=0; j<3; j++) printf("%i ", m[i][j]);
        printf("\n");
    }
    printf("Diagonal Secundaria: "); 
    for(i=0; i<3; i++) printf("%i ", m[i][3-1-i]); 
    printf("\n");
}

void Questao12(){
int mat1[3][3], mat2[3][3], matRes[3][3];
    int i, j;

   
    printf("\n--- Preencha a Matriz 01 (3x3) ---\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Matriz 1 [%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]); 
        }
    }

    
    printf("\n--- Preencha a Matriz 02 (3x3) ---\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Matriz 2 [%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }

    
    printf("\nMATRIZ 01 digitada:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++) printf("%d ", mat1[i][j]);
        printf("\n");
    }

    printf("\nMATRIZ 02 digitada:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++) printf("%d ", mat2[i][j]);
        printf("\n");
    }

    printf("\nRESULTADO DA MULTIPLICACAO (Elemento por Elemento):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            matRes[i][j] = mat1[i][j] * mat2[i][j];
            printf("%d ", matRes[i][j]);
        }
        printf("\n");
    }
}
void Questao13(){
	int mat1[3][3], mat2[3][3], matRes[3][3];
    int i, j;

    
    printf("\n--- Preencha a Matriz 01 (3x3) ---\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Matriz 1 [%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }

    
    printf("\n--- Preencha a Matriz 02 (3x3) ---\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Matriz 2 [%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }

    
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            matRes[i][j] = mat1[i][j] * mat2[i][j];
        }
    }

    
    printf("\nMATRIZ 01:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++) printf("%d ", mat1[i][j]);
        printf("\n");
    }

    printf("\nMATRIZ 02:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++) printf("%d ", mat2[i][j]);
        printf("\n");
    }

    printf("\nRESULTADO (MATRIZ 03):\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++) printf("%d ", matRes[i][j]);
        printf("\n");
    }
}
void Questao14(){
	int mat1[2][2], mat2[2][2], matSoma[2][2];
    int i, j;

    
    printf("\n--- Preencha a Matriz 01 (2x2) ---\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("Digite o valor para Matriz 1 [%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }

    
    printf("\n--- Preencha a Matriz 02 (2x2) ---\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("Digite o valor para Matriz 2 [%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }

    
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            matSoma[i][j] = mat1[i][j] + mat2[i][j];
        }
    }

    
    printf("\n--- Resultado da Soma ---\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("%d ", matSoma[i][j]);
        }
        printf("\n");
    }
}
void Questao15(){
	float matriz[2][2]; 
    int i, j;

    printf("\n--- Questao 15: Divisao de Matriz Quadratica ---\n");

    
    printf("Preencha a matriz 2x2:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%f", &matriz[i][j]);
        }
    }

    
    printf("\nMatriz Original:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("%.1f\t", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz Dividida por 2:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            
            matriz[i][j] = matriz[i][j] / 2;
            printf("%.1f\t", matriz[i][j]);
        }
        printf("\n");
    }
}
int main(){
do{
	MenuQuestao();
	switch(q){
	case 1:
		Questao01();
		break;
	case 2:
		Questao02();
		break;	
	case 3:
		Questao03();
		break;
	case 4:
		Questao04();
		break;
	case 5:
		Questao05();
		break;
	case 6:
		Questao06();
		break;	
	case 7:
		Questao07();
		
		break;
	case 8:
		Questao08();
		break;
    case 9:
		Questao09();
		break;
	case 10:
		Questao10();
		break;
	case 11:
		Questao11();
		break;
	case 12:
		Questao12();
		break;
    case 13:
		Questao13();
		break;
	case 14:
		Questao14();
		break;
    case 15:
		Questao15();
		break;
	}
	printf("\nDeseja executar outra questao ou zero p/ sair\n");
	scanf("%i",&q);
}while(q!=0);

}

