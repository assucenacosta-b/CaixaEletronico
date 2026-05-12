

int main(){

   float saldo_assucena = 0.0;
   float saldo_gabryel = 0.0;



    printf("Desenvolvedor do Software : Assucena Costa Belarmino dos Reis\n");

    printf("\n              Matricula CEFET : 20252021631\n");
    printf("\n             *==============================*");
    printf("\n             *====== CAIXA ELETR�NICO ======*");
    printf("\n             *======   BANCO CEFET   =======*");
    printf("\n             *==============================*");
    printf("\n\nSegunda conta: Gabryel 2020202020");


    int numero = 20252021631 , test;
    char tentativa_senha[10], senha_certa[] = "hfjfddf";
    int login = 0;

  do{

    printf("\n\n\nDigite o n�mero da sua conta: ");
    scanf("%d",&test);
    printf("Digite sua senha: ");
    scanf("%s",&tentativa_senha);

    if(strcmp(tentativa_senha, senha_certa)== 0 && test == numero){
       login= 1;

    }else{
        printf("\nNumero de conta ou senha incorreta,tente novamente!");
    }
  }while (login == 0);
   printf("Acesso autorizado!");
   system("cls||clear");


while(1){
   printf("\n======= Bem-vindo! =======\n");
    printf("\n Oque gostaria de fazer?\n");


     int op;

        printf("\n(1)Verificar saldo \n(2)Saque \n(3)Deposito \n(4)Transfer�ncia \n(5)Relat�rio \n(6)Sair \n");
        printf("Digite o n�mero escolhido: ");
        scanf("%d",&op);

  switch(op){
      case 1:
            printf("\nSeu saldo atual �: R$ %.2f\n ", saldo_assucena);
            break;

        case 2: {
            int valor, val;
            int c100, c50, c20, c10, c5, c2;

            printf("\nO quanto deseja sacar? ");
            scanf("%d", &valor);

            val = valor;

            if (val <= saldo_assucena && val > 0) {

                while (valor >= 10) {
                    if (valor >= 100) {
                        c100 = valor / 100;
                        valor = valor % 100;
                        printf("\n%d c�dula(s) de R$100,00\n", c100);
                    }
                    else if (valor >= 50) {
                        c50 = valor / 50;
                        valor = valor % 50;
                        printf("\n%d c�dula(s) de R$50,00\n", c50);
                    }
                    else if (valor >= 20) {
                        c20 = valor / 20;
                        valor = valor % 20;
                        printf("\n%d c�dula(s) de R$20,00\n", c20);
                    }
                    else if (valor >= 10) {
                        c10 = valor / 10;
                        valor = valor % 10;
                        printf("\n%d c�dula(s) de R$10,00\n", c10);
                    }
                     else if (valor >= 5) {
                        c5 = valor / 5;
                        valor = valor % 5;
                        printf("\n%d c�dula(s) de R$5,00\n", c5);
                    }
                     else if (valor >= 2) {
                        c2 = valor / 2;
                        valor = valor % 2;
                        printf("\n%d c�dula(s) de R$2,00\n", c2);
                    }
                }
                saldo_assucena = saldo_assucena - val;
                printf("\nSaque realizado com sucesso!\n");

            } else if (val <= 0) {
                printf("\nValor inv�lido!\n");
            } else {
                printf("\nSaldo insuficiente!\n");
            }
            break;
        }

        case 3:{
            float v_deposito;
            printf("\nDigite o valor que deseja depositar: ");
             scanf("%f",&v_deposito);

             if(v_deposito <= 0){
                printf("\nNegativo, Valor invalido!");
             }else{
                 saldo_assucena = saldo_assucena + v_deposito;
             printf("\nValor R$ %.2f depositado com sucesso!",saldo_assucena);
             }
         break;
        }
        case 4:{
             float valor_transferido;
            int num_conta, gabryel = 2020202020, assucena = 20252021631;
            printf("\nDigite o numero da conta para fazer a transferencia:  ");
            scanf("%d",&num_conta);

            if(num_conta == assucena){
                printf("\nA conta ja esta logada, a��o negada!");
                }
                 else if(num_conta == gabryel){
                    printf("\nConta existente! nome do destinario: Gabryel");
                    printf("\nDigite o valor a ser transferido: ");
                    scanf("%f",&valor_transferido);
                    if (valor_transferido > 0 && valor_transferido <= saldo_assucena) {
                    saldo_assucena = saldo_assucena - valor_transferido;
                    saldo_gabryel = saldo_gabryel + valor_transferido;
                  printf("\nTransfer�ncia de R$ %.2f realizada!\n",valor_transferido);
                } else {
                    printf("\nValor inv�lido ou saldo insuficiente!\n");
                }
            } else {
                printf("\nConta inexistente!\n");
            }

            break;
        }

        case 5:{
            printf("\nRelatorio dos saldos!\n");
            printf("\nOs saldos das contas s�o: \nAssucena: %.2f \nGabryel: %.2f\n", saldo_assucena, saldo_gabryel);
        break;
        }

        case 6:{
            printf("\nSaindo do sistema!\n");
            return 0;

     default:
         printf("\nOp��o invalida, tente novamente!");
         break;
        }
   }
    }
}
