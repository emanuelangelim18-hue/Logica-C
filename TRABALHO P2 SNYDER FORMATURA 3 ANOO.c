#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

char usuario[50], senha[15], descricao[50], nomecliente[50];
int codigoProduto, IDPedido, operacao, LoginAtivo, opMenuMov, opMenu, opMenuCad, opMenuIMP, quantidade;
float ValorProduto, valorTotal, desconto;

int opMenuCaixa;
float saldoCaixa;

struct Formando {
    char nome[50];
    char turma[20];
    float valorContribuicao;
    int situacaoPagamento;
};

struct Fornecedor {
    char nome[50];
    char servico[50];
    float valorContrato;
};

struct Pedido {
    int numeroPedido;
    char nomeCliente[50];
    char descricaoServico[50];
    float desconto;
    float valorServico;
    float valorTotal;
};

struct Caixa {
    char descricao[50];
    float valor;
    int tipo;
};

struct Formando formandos[50];
struct Fornecedor fornecedores[20];
struct Pedido pedidos[50];
struct Caixa movimentosCaixa[100];

int totalFormandos = 0;
int totalFornecedores = 0;
int totalPedidos = 0;
int totalMovimentos = 0;


void BarraDeCarregamento(const char* mensagem, int duracao_ms) {
    int largura = 30;
    int i, j, pct;

    printf("\n %s\n [", mensagem);
    for (i = 0; i < largura; i++) printf(" ");
    printf("] 0%%");

    for (i = 0; i <= largura; i++) {
        printf("\r [");
        for (j = 0; j < i; j++) printf("#");
        for (j = i; j < largura; j++) printf(" ");
        pct = (i * 100) / largura;
        printf("] %3d%%", pct);
        fflush(stdout);
        Sleep(duracao_ms / largura);
    }
    printf("\n");
}

void TelaDeCarregamento() {
    system("cls");
    printf("+======================================+\n");
    printf("|      Sistema de Formatura 3 ANO      |\n");
    printf("+======================================+\n");

    BarraDeCarregamento("Inicializando sistema...", 1200);
    BarraDeCarregamento("Carregando dados...",      900);
    BarraDeCarregamento("Verificando login...",     700);

    printf("\n Sistema carregado com sucesso!\n");
    Sleep(600);
    system("cls");
}

void Menuprincipal(){
    printf("+==================================+\n");
    printf("|        Formatura do 3 ANO        |\n");
    printf("+==================================+\n");
    printf("|   1-Cadastrar  | 2-Acompanhamento|\n");
    printf("+==================================+\n");
    printf("|   3-Imprimir   | 4-Caixa         |\n");
    printf("+==================================+\n");
    printf("Digite a opcao desejada ou 5 p/ Sair\n");
    scanf("%i", &opMenu);
}

void EfetuarLogin(){
    printf("+======================================+\n");
    printf("|         Acesso a Aplicacao           |\n");
    printf("+======================================+\n");
    printf("Usuario...........:");
    scanf("%s", &usuario);
    printf("Senha.............:");
    scanf("%s", &senha);
    printf("+======================================+\n");
    printf("|           Formatura 3 ANO            |\n");
    printf("+======================================+\n");
    if(strcmp(usuario,"admin")==0 && strcmp(senha,"admin")==0){
        TelaDeCarregamento();  
        Menuprincipal();
        LoginAtivo = 1;
    } else {
        printf("Usuario ou senha invalida\n");
    }
}

void CadastrarFormando(){
    if(totalFormandos >= 50){
        printf("Limite de formandos atingido!\n");
        return;
    }
    printf("+======================================+\n");
    printf("|         Cadastro de Formando         |\n");
    printf("+======================================+\n");
    printf("Nome completo:\n");
    scanf(" %[^\n]", formandos[totalFormandos].nome);
    printf("Turma:\n");
    scanf(" %[^\n]", formandos[totalFormandos].turma);
    printf("Valor da contribuicao:\n");
    scanf("%f", &formandos[totalFormandos].valorContribuicao);
    printf("Situacao de pagamento (1-Pago / 2-Pendente):\n");
    scanf("%i", &formandos[totalFormandos].situacaoPagamento);
    totalFormandos++;
    printf("Formando cadastrado com sucesso!\n");
}

void CadastrarFornecedor(){
    if(totalFornecedores >= 20){
        printf("Limite de fornecedores atingido!\n");
        return;
    }
    printf("+======================================+\n");
    printf("|        Cadastro de Fornecedor        |\n");
    printf("+======================================+\n");
    printf("Nome da empresa:\n");
    scanf(" %[^\n]", fornecedores[totalFornecedores].nome);
    printf("Tipo de servico (Buffet, Fotografia, Decoracao...):\n");
    scanf(" %[^\n]", fornecedores[totalFornecedores].servico);
    printf("Valor do contrato:\n");
    scanf("%f", &fornecedores[totalFornecedores].valorContrato);
    totalFornecedores++;
    printf("Fornecedor cadastrado com sucesso!\n");
}

void SubMenuCadastro(){
    do{
        printf("+======================================+\n");
        printf("|            MENU CADASTRO             |\n");
        printf("+======================================+\n");
        printf("|   1-Formando   |   2-Fornecedor      |\n");
        printf("+======================================+\n");
        printf("Digite a opcao desejada ou 5 p/ Voltar\n");
        scanf("%i", &opMenuCad);
        switch(opMenuCad){
            case 1:
                system("cls");
                CadastrarFormando();
                break;
            case 2:
                system("cls");
                CadastrarFornecedor();
                break;
            case 5:
                break;
            default:
                printf("Opcao invalida!\n");
        }
        if(opMenuCad != 5){
            printf("Digite um valor diferente de 5 p/ outro cadastro\n");
            scanf("%i", &opMenuCad);
        }
    } while(opMenuCad != 5);
}

void GerarPedido(){
    if(totalPedidos >= 50){
        printf("Limite de pedidos atingido!\n");
        return;
    }
    printf("+========================================+\n");
    printf("|       Geracao do Pedido de Servico     |\n");
    printf("+========================================+\n");
    printf("Numero do pedido:\n");
    scanf("%i", &pedidos[totalPedidos].numeroPedido);
    printf("Nome do cliente:\n");
    scanf(" %[^\n]", pedidos[totalPedidos].nomeCliente);
    printf("Descricao do servico:\n");
    scanf(" %[^\n]", pedidos[totalPedidos].descricaoServico);
    printf("Valor do servico:\n");
    scanf("%f", &pedidos[totalPedidos].valorServico);
    printf("Percentual de desconto (0 p/ nenhum):\n");
    scanf("%f", &pedidos[totalPedidos].desconto);
    pedidos[totalPedidos].valorTotal = pedidos[totalPedidos].valorServico -
        (pedidos[totalPedidos].valorServico * pedidos[totalPedidos].desconto / 100);
    totalPedidos++;
    printf("Pedido gerado com sucesso!\n");
}

void EmitirCupom(){
    int numPedido, i, encontrado = 0;
    printf("+========================================+\n");
    printf("|             Emissao de Cupom           |\n");
    printf("+========================================+\n");
    printf("Numero do pedido:\n");
    scanf("%i", &numPedido);
    for(i = 0; i < totalPedidos; i++){
        if(pedidos[i].numeroPedido == numPedido){
            encontrado = 1;
            printf("+========================================+\n");
            printf("|                 CUPOM                  |\n");
            printf("+========================================+\n");
            printf("Pedido........: %i\n", pedidos[i].numeroPedido);
            printf("Cliente.......: %s\n", pedidos[i].nomeCliente);
            printf("Servico.......: %s\n", pedidos[i].descricaoServico);
            printf("Valor.........: R$ %.2f\n", pedidos[i].valorServico);
            printf("Desconto......: %.1f%%\n", pedidos[i].desconto);
            printf("Valor Total...: R$ %.2f\n", pedidos[i].valorTotal);
            printf("+========================================+\n");
        }
    }
    if(!encontrado){
        printf("Pedido nao encontrado!\n");
    }
}

void RegistrarPagamentoFormando(){
    char nomeB[50];
    int i, encontrado = 0, formaPag;
    float valorPago;
    printf("+========================================+\n");
    printf("|       Registrar Pagamento Formando     |\n");
    printf("+========================================+\n");
    printf("Nome do formando:\n");
    scanf(" %[^\n]", nomeB);
    for(i = 0; i < totalFormandos; i++){
        if(strcmp(formandos[i].nome, nomeB) == 0){
            encontrado = 1;
            printf("Valor pago:\n");
            scanf("%f", &valorPago);
            printf("Forma de pagamento (1-PIX / 2-Dinheiro / 3-Cartao):\n");
            scanf("%i", &formaPag);
            formandos[i].situacaoPagamento = 1;
            formandos[i].valorContribuicao = valorPago;
            printf("Pagamento registrado com sucesso!\n");
        }
    }
    if(!encontrado){
        printf("Formando nao encontrado!\n");
    }
}

void SubmenuMovimentar(){
    do{
        printf("+=====================================+\n");
        printf("|          Menu Acompanhamento        |\n");
        printf("+=====================================+\n");
        printf("| 1-Gerar Pedido  |  2-Emitir Cupom  |\n");
        printf("+=====================================+\n");
        printf("| 3-Pagamento Formando                |\n");
        printf("+=====================================+\n");
        printf("Digite a opcao desejada ou 5 p/ voltar\n");
        scanf("%i", &opMenuMov);
        switch(opMenuMov){
            case 1:
                system("cls");
                GerarPedido();
                break;
            case 2:
                system("cls");
                EmitirCupom();
                break;
            case 3:
                system("cls");
                RegistrarPagamentoFormando();
                break;
            case 5:
                break;
            default:
                printf("Opcao invalida!\n");
        }
        if(opMenuMov != 5){
            printf("Selecione uma opcao ou 5 p/ voltar ao Menu principal\n");
            scanf("%i", &opMenuMov);
        }
    } while(opMenuMov != 5);
}

void ImprimirFormandos(){
    int i;
    printf("+========================================+\n");
    printf("|           Lista de Formandos           |\n");
    printf("+========================================+\n");
    if(totalFormandos == 0){
        printf("Nenhum formando cadastrado!\n");
        return;
    }
    for(i = 0; i < totalFormandos; i++){
        printf("Formando %i\n", i+1);
        printf("Nome.......: %s\n", formandos[i].nome);
        printf("Turma......: %s\n", formandos[i].turma);
        printf("Contribuicao: R$ %.2f\n", formandos[i].valorContribuicao);
        printf("Situacao...: %s\n", formandos[i].situacaoPagamento == 1 ? "Pago" : "Pendente");
        printf("----------------------------------------\n");
    }
}

void ImprimirFornecedores(){
    int i;
    printf("+========================================+\n");
    printf("|          Lista de Fornecedores         |\n");
    printf("+========================================+\n");
    if(totalFornecedores == 0){
        printf("Nenhum fornecedor cadastrado!\n");
        return;
    }
    for(i = 0; i < totalFornecedores; i++){
        printf("Fornecedor %i\n", i+1);
        printf("Nome.......: %s\n", fornecedores[i].nome);
        printf("Servico....: %s\n", fornecedores[i].servico);
        printf("Contrato...: R$ %.2f\n", fornecedores[i].valorContrato);
        printf("----------------------------------------\n");
    }
}

void ImprimirRelatorioCaixa(){
    int i;
    float totalEntradas = 0, totalSaidas = 0;
    printf("+========================================+\n");
    printf("|           Relatorio de Caixa           |\n");
    printf("+========================================+\n");
    if(totalMovimentos == 0){
        printf("Nenhum movimento registrado!\n");
        return;
    }
    for(i = 0; i < totalMovimentos; i++){
        printf("%s | %s | R$ %.2f\n",
            movimentosCaixa[i].tipo == 1 ? "ENTRADA" : "SAIDA",
            movimentosCaixa[i].descricao,
            movimentosCaixa[i].valor);
        if(movimentosCaixa[i].tipo == 1)
            totalEntradas += movimentosCaixa[i].valor;
        else
            totalSaidas += movimentosCaixa[i].valor;
    }
    printf("+========================================+\n");
    printf("Total Entradas: R$ %.2f\n", totalEntradas);
    printf("Total Saidas..: R$ %.2f\n", totalSaidas);
    printf("Saldo Atual...: R$ %.2f\n", totalEntradas - totalSaidas);
    printf("+========================================+\n");
}

void SubMenuImpressao(){
    do{
        printf("+=====================================+\n");
        printf("|          MENU DE IMPRESSAO          |\n");
        printf("+=====================================+\n");
        printf("| 1-Formandos    | 2-Fornecedores    |\n");
        printf("+=====================================+\n");
        printf("| 3-Relatorio Caixa                  |\n");
        printf("+=====================================+\n");
        printf("Digite a opcao desejada ou 5 p/ voltar\n");
        scanf("%i", &opMenuIMP);
        switch(opMenuIMP){
            case 1:
                system("cls");
                ImprimirFormandos();
                break;
            case 2:
                system("cls");
                ImprimirFornecedores();
                break;
            case 3:
                system("cls");
                ImprimirRelatorioCaixa();
                break;
            case 5:
                break;
            default:
                printf("Opcao invalida!\n");
        }
        if(opMenuIMP != 5){
            printf("Digite um valor diferente de 5 p/ outra impressao\n");
            scanf("%i", &opMenuIMP);
        }
    } while(opMenuIMP != 5);
}

void RegistrarEntrada(){
    if(totalMovimentos >= 100){
        printf("Limite de movimentos atingido!\n");
        return;
    }
    printf("+========================================+\n");
    printf("|           Registrar Entrada            |\n");
    printf("+========================================+\n");
    printf("Descricao da entrada:\n");
    scanf(" %[^\n]", movimentosCaixa[totalMovimentos].descricao);
    printf("Valor:\n");
    scanf("%f", &movimentosCaixa[totalMovimentos].valor);
    movimentosCaixa[totalMovimentos].tipo = 1;
    saldoCaixa += movimentosCaixa[totalMovimentos].valor;
    totalMovimentos++;
    printf("Entrada registrada com sucesso!\n");
}

void RegistrarSaida(){
    if(totalMovimentos >= 100){
        printf("Limite de movimentos atingido!\n");
        return;
    }
    printf("+========================================+\n");
    printf("|            Registrar Saida             |\n");
    printf("+========================================+\n");
    printf("Descricao da saida:\n");
    scanf(" %[^\n]", movimentosCaixa[totalMovimentos].descricao);
    printf("Valor:\n");
    scanf("%f", &movimentosCaixa[totalMovimentos].valor);
    movimentosCaixa[totalMovimentos].tipo = 2;
    saldoCaixa -= movimentosCaixa[totalMovimentos].valor;
    totalMovimentos++;
    printf("Saida registrada com sucesso!\n");
}

void ConsultarSaldo(){
    printf("+========================================+\n");
    printf("|             Consulta de Saldo          |\n");
    printf("+========================================+\n");
    printf("Saldo atual: R$ %.2f\n", saldoCaixa);
    printf("+========================================+\n");
}

void SubMenuCaixa(){
    do{
        printf("+=====================================+\n");
        printf("|             MENU CAIXA              |\n");
        printf("+=====================================+\n");
        printf("| 1-Entrada  | 2-Saida  | 3-Saldo    |\n");
        printf("+=====================================+\n");
        printf("Digite a opcao desejada ou 5 p/ voltar\n");
        scanf("%i", &opMenuCaixa);
        switch(opMenuCaixa){
            case 1:
                system("cls");
                RegistrarEntrada();
                break;
            case 2:
                system("cls");
                RegistrarSaida();
                break;
            case 3:
                system("cls");
                ConsultarSaldo();
                break;
            case 5:
                break;
            default:
                printf("Opcao invalida!\n");
        }
        if(opMenuCaixa != 5){
            printf("Digite um valor diferente de 5 p/ outra operacao\n");
            scanf("%i", &opMenuCaixa);
        }
    } while(opMenuCaixa != 5);
}

int main(){
    system("color F2");
    do{
        if(LoginAtivo == 1){
            system("cls");
            Menuprincipal();
        } else {
            EfetuarLogin();
        }
        switch(opMenu){
            case 1:
                system("cls");
                SubMenuCadastro();
                break;
            case 2:
                system("cls");
                SubmenuMovimentar();
                break;
            case 3:
                system("cls");
                SubMenuImpressao();
                break;
            case 4:
                system("cls");
                SubMenuCaixa();
                break;
        }
        printf("Digite um valor diferente de zero para executar novamente\n");
        scanf("%i", &operacao);
    } while(operacao != 0);

    return 0;
}