#include <stdio.h>
#include <string.h>
//typedef = gives nickname to a datatype
//typedef char user[25]; 

typedef struct 
{
    char name[25];
    char pass[12];
    int id;
} User;

int main()
{
    User user1 = {"Bold", "password1", 1231543};
    User user2 = {"Wally", "password2", 2143123};

    printf("%s\n", user1.name);
    printf("%s\n", user1.pass);
    printf("%d\n", user1.id);
    printf("\n");
    printf("%s\n", user2.name);
    printf("%s\n", user2.pass);
    printf("%d\n", user2.id);
    return 0;
}