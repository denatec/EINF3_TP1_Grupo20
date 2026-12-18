#include "pilha.h"

int main(void)
{
    Pilha *p;
    int valor;
    int removidos, op, num;
    char escolha;

    p = inicializar();

    if (p == NULL)
    {
        printf("Erro ao criar a pilha!\n");
        return 1;
    }
   
    do
    {
        printf("=======================================\n");
        printf("#   TESTAR FUNCIONALIDADES DA PILHA   #\n");
        printf("=======================================\n");
        printf("= 1 - Adicionar nº a pilha            =\n");
        printf("=======================================\n");
        printf("= 2 - Visualizar o status da pilha    =\n");
        printf("=======================================\n");
        printf("= 3 - Remover elementos               =\n");
        printf("=======================================\n");
        printf("= 4 - Quebrar todos os pratos         =\n");
        printf("=======================================\n");
        printf("= 5 - Sair                            =\n");
        printf("=======================================\n");
        scanf("%d", &op);
        system("cls");

        if(op > 5 && op <= 0)
        {
                    printf("================================================\n");
                    printf("#                 AVISO!!!!                    #\n");
                    printf("================================================\n");
                    printf("=             Operação incorreta!!!            =\n");
                    printf("================================================\n");
        }
    
    switch(op)
    {
        case 1:
            printf("================================================\n");
            printf("#      Adição de elementos a pilha             #\n");
            printf("================================================\n");
            printf("Informe quantos nº pretendes adicionar: ");
            scanf("%d", &num);

            while(num > 0){
                printf("Informe os numero: ");
                scanf("%d", &valor);

                push(p, valor);
                num --;
            }
        break;

        case 2:
            printf("==============================================\n");
            printf("#           Estado actual da pilha           #\n");
            printf("==============================================\n");
            
            imprimir(p);
            if (minimo(p, &valor))
                printf("\nNovo minimo: %d\n", valor);
            else
                printf("\nsem minimo.\n");

            if (maximo(p, &valor))
                printf("Novo maximo: %d\n", valor);
            else
                printf("sem maximo.\n");
            do{
            printf("Precione 's' para regressar ao menu principal!!\n");
            scanf(" %c", &escolha);

            if(escolha != 's' && escolha != 'S')
            {
                    printf("================================================\n");
                    printf("#                 AVISO!!!!                     \n#");
                    printf("================================================\n");
                    printf("=             Opção incorreta!!!               =\n");
                    printf("= Precione 's' para regressar ao menu principal=\n");
                    printf("================================================\n");
                     scanf(" %c", &escolha);
            }
        }while(escolha != 's' && escolha != 'S');
            break;


        case 3:
                printf("===================================================\n");
                printf("#            Escolha o tipo de remoção            #\n");
                printf("===================================================\n");
                printf("= 1- Remover o elemento do topo da pilha          =\n");
                printf("===================================================\n");
                printf("= 2- Remover n elementos do topo da pilha         =\n");
                printf("===================================================\n");
                scanf(" %d", &op);
                system("cls");

            switch(op){
               
case 1:
    if (pop(p, &valor))
    {
        printf("=========================================================\n");
        printf("#                 Mensagem de sucesso                  #\n");
        printf("=========================================================\n");
        printf("= Elemento do topo (%d) removido com sucesso!          =\n", valor);
        printf("=========================================================\n");
    }
    else
    {
        printf("=========================================================\n");
        printf("#                    AVISO!!!!                         #\n");
        printf("=========================================================\n");
        printf("= ERRO: Operacao invalida! A pilha esta vazia.         =\n");
        printf("=========================================================\n");
    }

    printf("\nPrima Enter para voltar ao menu principal...");
    getchar();
    getchar();

    system("cls");
    break;


                case 2:
                    printf("=====================================================\n");
                    printf("#       Remover n nº de elementor da pilha          #\n");
                    printf("=====================================================\n");
                    printf("Informe o numero de elementos da pilha que se irá remover: ");
                    scanf("%d", &num);
                    if (num <= 0){
                         printf("=======================================\n");
                         printf("#               AVISO!!!!             #\n");
                         printf("=======================================\n");
                         printf("=   Informe um número maior que zero  =\n");
                         printf("=======================================\n");
                    }else {

                    removidos = pop_n(p, num);
                    
                    if (removidos < num)
                    {
                         printf("====================================================\n");
                         printf("#                       AVISO!!!!                  #\n");
                         printf("====================================================\n");
                         printf("= ERRO: A pilha nao possui elementos suficientes!  =\n");
                         printf("= Elementos existentes removidos: %d\n", removidos);
                         printf("================================================\n");
                    }
                    else
                    {
                         printf("\n================================================\n");
                         printf("#            Mensagem de sucesso              #\n");
                         printf("================================================\n");
                         printf("= Foram removidos %d elementos com sucesso!  =\n", removidos);
                         printf("================================================\n");
                    }
                 }
                    printf("Prima 'Enter' para voltar ao menu principal....");
                    getchar();
                    getchar();
                    system("cls");
                    break;
            }
            break;

        case 4:
            printf("==========================================================\n");
            printf("#                           AVISO!!!!                    #\n");
            printf("==========================================================\n");
            printf("=         Esta operação não tem volta!!!                 =\n");
            printf("=  Se clicar em 'continuar' irá quebrar todos os pratos  =\n");
            printf("==========================================================\n");
            printf("=               S - sair     =    c- Continuar           =\n");
            printf("==========================================================\n");
            scanf(" %c", &escolha);
        if(escolha == 'c' || escolha == 'C'){
            destruir(p);
            p = inicializar();


        if (p == NULL)
        {
            printf("Erro ao reinicializar a pilha!\n");
            return 1;
        }
        
            printf("================================================\n");
            printf("#               Mensagem de sucesso            #\n");
            printf("================================================\n");
            printf("=        Pilha destruida com sucesso :)        =\n");
            printf("================================================\n");
            printf("Prima 'Enter' para voltar ao menu principal....");
            getchar();
            getchar();
        } else if(escolha == 'S' || escolha == 's')
    {
        printf("\nOperacao cancelada!\n");
    }
         else
        {
                    printf("================================================\n");
                    printf("#                 AVISO!!!!                    #\n");
                    printf("================================================\n");
                    printf("=             opção incorreta!!!               =\n");
                    printf("================================================\n");
        }break;

        case 5:
            printf("Sistema a encerrar....");
            break;
    }
    system("cls");
}while(op != 5);

    return 0;
}

