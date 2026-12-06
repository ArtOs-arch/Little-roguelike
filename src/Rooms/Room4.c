#include <stdio.h>
#include <stdlib.h>
#include "Rooms.h"
#include "global.h"
#include "title.h"

void Room4()
{
    int action;
    int run = 0; // 0 = continua, 1 = fugiu

    printf("----- SALA 4 -----\n");
    printf("Grossas teias cobrem as paredes e o teto da sala...\n");
    printf("Uma Aranha Gigante desce lentamente, bloqueando sua passagem!\n");
    printf("%s", SRPELO_ART);

    while (Self.life > 0 && Srpelo.life > 0 && run == 0)
    {
        printf("\nSua Vida: %d | Vida da Aranha: %d\n", Self.life, Srpelo.life);
        printf("O que voce faz?\n");
        printf("1 - Atacar\n");
        printf("2 - Usar pocao\n");
        printf("3 - Fugir\n");
        printf("Escolha: ");
        scanf("%d", &action);

        switch (action)
        {
        case 1:
            printf("Voce golpeia a Aranha, causando %d de dano!\n", Self.attack);
            Srpelo.life = Srpelo.life - Self.attack;

            if (Srpelo.life > 0)
            {
                printf("A Aranha avanca e crava suas presas em voce, causando %d de dano!\n", Srpelo.attack);
                Self.life = (Self.life + Self.defense) - Srpelo.attack;
            }
            else
            {
                
                printf("A Aranha se contorce por alguns instantes antes de tombar sem vida.\n");
                
                dropF(Srpelo);
            
            }
            break;

        case 2:
            potionF();
            break;

        case 3:
            runF();
            break;

        default:
            printf("Opcao invalida!\n");
        }
    }

    aliveF();
}