#include <stdio.h>
#include <time.h>

const int N = 9;

typedef struct 
{
    int x;
    int y;
    char ground;
    int state;
} Tile;


Tile map[N][N];


int dice()
{
    return rand() % 6 + 1;
}

void generateMap()
{
    time_t seed = time(NULL);
    srand(seed);
    printf("Seed: %d\n", seed);
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            
        }
    }
}

void printMap()
{
    printf("Mappa dell'isola - Giorno 7\n");

    for (int i = 0; i < N; i++)
    {
        printf("%i\t");
        for (int j = 0; j < N; j++)
        {
            printf("%c\n", map[i][j]);
        }
    }
}

int main()
{
    srand(time(NULL));
    generateMap();
    printMap();
}