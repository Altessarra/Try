//structs - structures; collection of related members/variables

#include <stdio.h>
#include <string.h>

struct Player
{
    char name[15];
    int score;

};

int main()
{
    
    struct Player player1;
    struct Player player2;

    strcpy(player1.name, "Mav");
    player1.score = 5;

    strcpy(player2.name, "Wally");
    player2.score = 10;

    printf("%s\n", player1.name);
    printf("%d\n", player1.score);

    printf("%s\n", player2.name);
    printf("%d\n", player2.score);

    return 0;
}