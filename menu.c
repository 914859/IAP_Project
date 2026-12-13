#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#include "state.h"

typedef struct 
{
    int x;
    int y;
    char ground;
    int state;      //Può assumere tre stati: ?-0(sconosciuto), m-1(rilevatata), M-2(Visitata)
} Tile;

Tile map[9][9];

int dice()
{
    return rand() % 6 + 1;
}

void accampamento(){
    map[4][4].x = 4;
    map[4][4].y = 4;
    map[4][4].ground = '@';
    map[4][4].state = 2;
}

void generateMap(){
    accampamento();

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {

            if (i != 4 && j != 4)
            {
                if (i == 0 || i == 8 || j == 0 || j == 8)
                {
                    map[i][j].ground = 'b';
                }
                
            }
            
        }
    }
}

void printMap()
{
    printf("Mappa dell'isola - Giorno 7\n");

    for (int i = 0; i < 9; i++)
    {
        //printf("%d\t, i");
        for (int j = 0; j < 9; j++)
        {
            //printf("%c\n", map[i][j]);
        }
    }
}

int main()
{
    printf("CIAO\n");
    srand(time(NULL));
    generateMap();
}