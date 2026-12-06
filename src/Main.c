// HEADERS
#include "title.h"
#include "Rooms.h"
#include "player.h"
#include "global.h"

// LIB's
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <unistd.h>

int main()
{
    int opcao;
    int rooms;
    char opcaostatus;

    printf("Como devo te chamar?\n");
    printf("Nome:");
    scanf("%s", Self.name);

    srand(time(NULL));
    do
    {

        if (strcmp(Self.name, "genteboa") == 0)
        {
            printf("Uff referencias\n");
            Self.attack++;
            printf("%s", TITLE_MEME);
        }
        else
        {
            system("clear");
            printf("%s", TITLE);
        }

        if (die == 1)
        {
            resetF();
 
            printf("Seja Bem-vindo de volta %s!\n", Self.name);

            printf("1 - Jogar\n");
            printf("2 - Ver status\n");
            printf("3 - Lore\n");
            printf("4 - Sair\n");

            printf("Escolha: ");
            scanf("%d", &opcao);
            
            system("clear");
        }
        else
        {
            printf("Seja Bem-vindo %s\n", Self.name);

            printf("1 - Jogar\n");
            printf("2 - Ver status\n");
            printf("3 - Lore\n");
            printf("4 - Sair\n");

            printf("Escolha: ");
            scanf("%d", &opcao);

            system("clear");
        }

        switch (opcao)
        {
        case 1:

            printf("Olá %s\n", Self.name);
            printf("Viajando...\n");
           
            printf("Escolha uma sala (1-5): ");
            scanf("%d", &rooms);

            switch (rooms)
            {
            case 1:
                
                Room1();
                system("clear");
                
                break;
            case 2:
                
                Room2();
                system("clear");
                
                break;
            case 3:
                
                Room3();
                system("clear");
                
                break;
            case 4:
                
                Room4();
                system("clear");
                
                break;
            case 5:
                
                Room5();
                system("clear");
                
                break;
            default:
                printf("Sala inválida!\n");
            }
            break;

        case 2:

            system("clear");
            printf("%s", STATUS_TITLE);
            printf("life: %d\n", Self.life);
            printf("attack: %d\n", Self.attack);
            printf("Poções: %d\n", Inv.potions);
            printf("digite qualquer tecla para sair\n");
            scanf("%s", &opcaostatus);
            system("clear");

            break;
        case 3:

            system("clear");
            printf("Ha muito tempo atras, existia um ser...\n");
            sleep(2);
            printf("Um ser tao incrivelmente gente boa que sua existencia\n");
            sleep(2);
            printf("era capaz de manter o equilibrio de todo o universo.\n\n");
            sleep(2);
            printf("Seu nome? haha Beicinhas.\n\n");
            sleep(2);
            printf("Porem, em um dia que deveria ser como qualquer outro,\n");
            sleep(2);
            printf("uma tragedia sem precedentes aconteceu...\n\n");
            sleep(2);
            printf("BEICINHAS DEVOROU O UNICO GENTE-BOA DO UNIVERSO.\n\n");
            sleep(2);
            printf("Com o desaparecimento do ultimo GENTE-BOA, o equilibrio\n");
            sleep(2);
            printf("do universo Maneiroo foi completamente destruido.\n\n");
            sleep(2);
            printf("Sem ninguem para ocupar o trono da gente-bondade,\n");
            sleep(2);
            printf("o universo entrou em completo caos.\n\n");
            sleep(2);
            printf("Portais dimensionais comecaram a surgir por todos os lados.\n");
            sleep(2);
            printf("Personagens completamente aleatorios apareceram do nada.\n");
            sleep(2);
            printf("Criaturas misteriosas passaram a vagar pelo mundo.\n");
            sleep(2);
            printf("E o pior de tudo...\n\n");
            sleep(2);
            printf("TODOS QUERIAM SE TORNAR O NOVO GENTE-BOA.\n\n");
            sleep(2);
            printf("Agora, uma disputa pelo titulo mais importante de todos\n");
            sleep(2);
            printf("os tempos esta prestes a comecar.\n\n");
            sleep(2);
            printf("E voce, %s, foi escolhido para participar dessa jornada.\n\n", Self.name);
            sleep(2);
            printf("Sua missao e simples:\n");
            sleep(2);
            printf("Derrote seus adversarios, enfrente criaturas bizarras,\n");
            sleep(2);
            printf("descubra os misterios desse universo e prove que voce\n");
            sleep(2);
            printf("e digno de carregar o titulo de GENTE-BOA SUPREMO.\n\n");
            sleep(2);
            printf("Mas tome cuidado...\n");
            sleep(2);
            printf("Nem todos sao quem dizem ser.\n");
            sleep(2);
            printf("Nem todos querem o bem do universo.\n");
            sleep(2);
            printf("E talvez Beicinhas ainda tenha alguns planos...\n\n");
            sleep(2);
            printf("Sua jornada comeca agora.\n");
            printf("O destino do universo Maneiroo esta em suas maos.\n\n");
            sleep(2);
            printf("BOA SORTE, %s.\n", Self.name);
            sleep(2);
            printf("E QUE A GENTE-BONDADE ESTEJA COM VOCE!\n");
            sleep(2);

            break;
        case 4:
            printf("Saindo...\n");
            system("clear");
            break;

        default:
            printf("Opção inválida!\n");
        }
    } while (opcao != 3);

    return 0;
}
// nao sei como fazer com que o enter passe direto no status menu
// coloquei pixel art(ficou mto daora)
// to revisando tudo do inicio(denovo)
// legal legal legal