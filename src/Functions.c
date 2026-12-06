
#include <stdio.h>
#include "player.h"
#include "enemy.h"
#include "Rooms.h"
#include <stdlib.h>
#include "global.h"
#include<unistd.h>

extern int run;
extern int die;

// o F na frente dos nomes significa FUNÇÃO
//-------------------------------------------------------------------------------------

void potionF()
{
    if (Inv.potions > 0)
    {
        Self.life = Self.life + 15;
        Inv.potions = Inv.potions - 1;
        if (Self.life > 100)
        {
            Self.life = 100;
        }
        printf("Voce tomou uma poçao! (+15 de life)\n");
        printf("Poções restantes: %d\n", Inv.potions);
    }
    else
    {
        printf("voce nao tem poçoes restantes.");
    }
}

//-------------------------------------------------------------------------------------
void aliveF()
{
    if (Self.life <= 0)
    {
        printf("Voce morreu...\n");
        sleep(2);
        die = 1;
    }
}
//-------------------------------------------------------------------------------------
void resetF()
{
printf("Status resetados.");
Self.life = 40;
Self.max_life = 50;
Self.defense = 0;
Self.attack = 5;
Self.level = 1;
Self.exp = 0;
}

//-------------------------------------------------------------------------------------
void runF()
{
    printf("Voce fugiu! Que vergonha...\n");
    run = 1;
}

//-------------------------------------------------------------------------------------
void dropF(Enemy inimigo)
{
    int sorteio = rand() % 100 + 1;
    int Drop = 0; // 1 = dropou 0 = nao dropou
    if (sorteio <= 20)
    {
        printf("%s dropou %s!\n", inimigo.name, inimigo.drop[0]);
        Self.exp = Self.exp + inimigo.exp;
        Drop = 1;
    }
    else if (sorteio <= 40)
    {
        printf("%s dropou %s!\n", inimigo.name, inimigo.drop[1]);
        Self.exp = Self.exp + inimigo.exp;
        Drop = 1;
    }
    else if (sorteio <= 60)
    {
        printf("%s dropou %s!\n", inimigo.name, inimigo.drop[2]);
        Self.exp = Self.exp + inimigo.exp;
        Drop = 1;
    }
    else if (sorteio <= 80)
    {
        printf("%s dropou %s!\n", inimigo.name, inimigo.drop[3]);
        Self.exp = Self.exp + inimigo.exp;
        Drop = 1;
    }
    else
    {
        printf("nenhum drop.\n");
        Drop = 0;
    }

    if (Drop == 1)
    {
        int escolha;
        printf("1-coletar\n");

        printf("2-largar\n");

        printf("voce deseja coletar ou largar:\n");
        scanf("%d", &escolha);
        if (escolha == 1)
        {
            printf("Voce pega o item.\n");
        }
        else
        {
            printf("Voce larga o item.\n");
        }
    }
}
//-------------------------------------------------------------------------------------
void levelF()
{
    if (Self.exp >= 100)
    {
        printf("voce Evoluiu para o nivel %d", Self.level);
        Self.level++;
        Self.max_life = Self.max_life + 2;
        Self.attack = Self.attack + 1;
        Self.defense = Self.defense + 1;
        Self.exp = 0;
    }
}