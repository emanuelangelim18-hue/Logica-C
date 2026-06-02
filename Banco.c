#include <stdio.h>
#include <stdlib.h>
int main(){
	int opcao = 0;
	float saldo = 1000.00;
	float valor;
    while(opcao != 4){
	system("cls");	
	printf("\n+============  Banco - Icev  ===============+\n");
	printf("1- Verificar Saldo | 2-Depositar Dinheiro\n");
	printf("3-Sacar dinheiro   | 4-Sair\n");
	printf("sua opcao:");
	scanf("%d", &opcao);
	
	switch(opcao){
    case 1:
    	printf("seu saldo atual e:R$%.2f\n", saldo);
		break;
        	
    case 2:
    	printf("quanto voce quer depositar?\n");
		scanf("%f", &valor);
		saldo = saldo + valor;
    	printf("seu saldo atual eh:R$%.2f\n", saldo);
    	break;
    	
	case 3:
        printf("qual o valor do saque?\n");
        scanf("%f", &valor);
		if(saldo >= valor){	
		saldo = saldo - valor;
		printf("saque realizado com sucesso!\n");
		printf("seu saldo atual eh:R$%.2f\n", saldo);
		} else{
			printf("saldo insuficiente para o saque\n");
		}
		
		
		break;
	case 4:
		printf("Saindo....\n");
		break;
		default:
			printf("escolha uma opcao valida\n");	
			break;
		}
	if(opcao != 4){
            printf("\n");
            system("pause"); 	
	
	    }
	}
	printf("========================================");
	return 0;
}
