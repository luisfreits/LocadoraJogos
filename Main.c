#include <stdio.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, ""); 
    int input = 0;

    char catalogo[10][50] = {
        "The Witcher 3",
        "Minecraft",
        "GTA V",
        "Hollow Knight", 
        "Dark Souls 3",
        "Celeste",
        "Stardew Valley",
        "Portal 2", 
        "Hades",
        "Mineirinho"
    };
    
    int status[10] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}; 

    do {
        printf("\n\u2554");
        for(int i = 0; i < 78; i++) {
            printf("\u2550");
        }
        printf("\u2557\n");

        printf("\u2551  1 - Catálogo de Jogos                                                       \u2551\n");
        printf("\u2551  2 - Cadastrar Cliente                                                       \u2551\n");
        printf("\u2551  3 - Movimentação (Vendidos, Clientes, Emprestados)                          \u2551\n");
        printf("\u2551  4 - Sair                                                                    \u2551\n");

        printf("\u255A");
        for(int i = 0; i < 78; i++) {
            printf("\u2550");
        }
        printf("\u255D\n");
        
        printf("Escolha uma opção: ");
        scanf("%i", &input);

        switch (input) {
            case 1: {
                int opcaoCatalogo = 0;
                do {
                    printf("\n\u2554");
                    for(int i = 0; i < 78; i++) {
                        printf("\u2550");
                    }
                    printf("\u2557\n");
                    printf("\u2551                    --- SISTEMA DE JOGOS DO CATÁLOGO ---                      \u2551\n");
                    printf("\u255A");
                    for(int i = 0; i < 78; i++) {
                        printf("\u2550");
                    }
                    printf("\u255D\n");

                    for(int i = 0; i < 10; i++) {
                        if(status[i] == 1) {
                            printf("\u2551  %2i. %-56s [Disponível]   \u2551\n", i + 1, catalogo[i]);
                        } else {
                            printf("\u2551  %2i. %-56s [Emprestado]   \u2551\n", i + 1, catalogo[i]);
                        }
                    }

                    printf("\u255A");
                    for(int i = 0; i < 78; i++) {
                        printf("\u2550");
                    }
                    printf("\u255D\n");

                    printf("\u2554");
                    for(int i = 0; i < 78; i++) {
                        printf("\u2550");
                    }
                    printf("\u2557\n");
                    printf("\u2551  1 - Emprestar Jogo                                                          \u2551\n");
                    printf("\u2551  2 - Devolver Jogo                                                           \u2551\n");
                    printf("\u2551  3 - Voltar ao Menu Principal                                                \u2551\n");
                    printf("\u255A");
                    for(int i = 0; i < 78; i++) {
                        printf("\u2550");
                    }
                    printf("\u255D\n");
                    
                    printf("Escolha uma ação do catálogo: ");
                    scanf("%i", &opcaoCatalogo);

                    int escolhaJogo = 0;

                    if(opcaoCatalogo == 1) {
                        printf("\nDigite o número do jogo que deseja EMPRESTAR (1 a 10): ");
                        scanf("%i", &escolhaJogo);
                        int indice = escolhaJogo - 1; // Ajusta para o índice do array (0 a 9)

                        if(indice >= 0 && indice < 10) {
                            if(status[indice] == 1) {
                                status[indice] = 0; // Altera para emprestado
                                printf("\nSucesso: Jogo \"%s\" foi emprestado!\n", catalogo[indice]);
                            } else {
                                printf("\nErro: Esse jogo já está emprestado!\n");
                            }
                        } else {
                            printf("\nNúmero de jogo inválido!\n");
                        }
                    } else if(opcaoCatalogo == 2) {
                        printf("\nDigite o número do jogo que deseja DEVOLVER (1 a 10): ");
                        scanf("%i", &escolhaJogo);
                        int indice = escolhaJogo - 1;

                        if(indice >= 0 && indice < 10) {
                            if(status[indice] == 0) {
                                status[indice] = 1; // Altera para disponível de volta
                                printf("\nSucesso: Jogo \"%s\" foi devolvido ao catálogo!\n", catalogo[indice]);
                            } else {
                                printf("\nErro: Este jogo já está disponível no catálogo!\n");
                            }
                        } else {
                            printf("\nNúmero de jogo inválido!\n");
                        }
                    }

                } while(opcaoCatalogo != 3); // Sai do menu do catálogo e volta ao principal
                break;
            }
                
            case 2:
                printf("\n\u2554");
                for(int i = 0; i < 78; i++) {
                    printf("\u2550");
                }
                printf("\u2557\n");
                printf("\u2551  Insira o nome do cliente:                                                   \u2551\n");
                printf("\u255A");
                for(int i = 0; i < 78; i++) {
                    printf("\u2550");
                }
                printf("\u255D\n> ");
                
                char nomeCliente[100];
                scanf(" %[^\n]s", nomeCliente); 
                printf("\nCliente '%s' cadastrado com sucesso!\n", nomeCliente);
                break;

            case 3:
                printf("\n\u2554");
                for(int i = 0; i < 78; i++) {
                    printf("\u2550");
                }
                printf("\u2557\n");
                printf("\u2551  --- MOVIMENTAÇÃO ---                                                          \u2551\n");
                printf("\u2551  1 - Jogos Vendidos                                                            \u2551\n");
                printf("\u2551  2 - Relatório de Clientes                                                     \u2551\n");
                printf("\u2551  3 - Jogos Emprestados                                                         \u2551\n");
                printf("\u255A");
                for(int i = 0; i < 78; i++) {
                    printf("\u2550");
                }
                printf("\u255D\n");
                break;

            case 4:
                printf("\nSaindo do sistema de locação... Até logo!\n");
                break;

            default:
                printf("\nOpção inválida! Tente novamente.\n");
                break;
        }
    } while (input != 4);
        
    return 0;
}