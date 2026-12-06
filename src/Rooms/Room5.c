#include <stdio.h>

#include <stdlib.h>

#include "Rooms.h"

#include "global.h"

#include "title.h"

void Room5()
{
    int açao;
    int fugir = 0; // 0 = continua, 1 = fugiu

    printf("----- SALA 5 -----\n");
    printf("Um frio percorre a espinha enquanto ossos se chocam no escuro...\n");
    printf("Um Esqueleto Guerreiro ergue sua espada enferrujada e avanca!\n");
    printf("%s", CHAIR_ART);

    while (Self.life > 0 && Chair.life > 0 && fugir == 0)
    {
        printf("\nSua Vida: %d | Vida do Esqueleto: %d\n", Self.life, Chair.life);
        printf("O que voce faz?\n");
        printf("1 - Atacar\n");
        printf("2 - Usar pocao\n");
        printf("3 - Fugir\n");
        printf("Escolha: ");
        scanf("%d", &açao);

        switch (açao)
        {
        case 1:
            printf("Voce golpeia a cadeira, causando %d de dano!\n", Self.attack);
            Chair.life = Chair.life - Self.attack;

            if (Chair.life > 0)
            {
                printf("A cadeira fica parada sem fazer nada, causando %d de dano psicologico!\n", Chair.attack);
                Self.life = (Self.life + Self.defense) - Chair.attack;
            }
            else
            {
                
                printf("Apos as pernas da cadeira se espalhares pela sala, a mesma morre sem cumprir seu prosposito de ser sentada.\n");
                
                dropF(Chair);
                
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