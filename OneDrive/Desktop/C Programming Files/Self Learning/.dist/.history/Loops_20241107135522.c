
// for loops
//int main()//
//{//

    //for(int i = 1; i >= -5; i-=3)//
    //{//
        //printf("%d\n", i);//
    //}//

    //return 0;//
//}


// For while loops(used for looping infinitely, may or may not be executed, needs a condition to be satisfied thus while)
//#include <stdio.h>
//#include <string.h>
//
//int main()
    //{
        //char name[25];
//
        //printf("What is your Mother's Maiden Name? ");
        //fgets(name, 25, stdin);
        //name[strlen(name) - 1] = '\0';
//
        //while(strlen(name) == 0)
        //{
            //printf("Please Enter a Valid Name\n");
            //printf("What is your Mother's Maiden Name? ");
            //fgets(name, 25, stdin);
            //name[strlen(name) - 1] = '\0';
//
        //}
//        
        //printf("Your Mother's Maiden Name is %s", name);
//
        //return 0;
    //}  

//#include <stdio.h>
//
//int main()
//{
    // do while loop always execute a code block then checks condition
    //int number = 0;
    //int sum = 0;
//
    //do{
      //printf("Enter a Number above 0: ");
      //scanf("%d",&number);
      //if(number > 0)
      //{
        //sum += number;
      //}
    //}while(number > 0);
//
    //printf("The sum is %d", sum);
//
    //return 0;
//}

/* #include <stdio.h>

int main()
{
    nested loop ( a loop within another loop)

    int row;
    int column;
    char symbol;

    printf("How many rows would you like?  ");
    scanf("%d", &row);

    printf("How many columns would you like?:  ");
    scanf("%d", &column);

    getchar(); //used to clear buffer so that the code can read scanf for symbol
                this or scanf("%c"); anything of the two will do

    printf("Enter your desired Symbol: ");
    scanf("%c", &symbol);

    can use for loop and while loop, just always a loop within another

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= column; j++)
        {
            printf("%c", symbol);
        }
        printf("\n");
    }
    return 0;
} */

//nested loop while version

/* #include <stdio.h>

int main()
{
    int row;
    int column;
    char symbol;

    printf("How many rows would you like?  ");
    scanf("%d", &row);

    printf("How many columns would you like?:  ");
    scanf("%d", &column);

   getchar(); //used to clear buffer so that the code can read scanf for symbol
              // this or scanf("%c"); anything of the two will do

    printf("Enter your desired Symbol: ");
    scanf("%c", &symbol);

    int i = 1;
    while(i <= row)
    {
        int j = 1;
        while(j <= column)
        {
            printf("%c", symbol);
            j++;
        }
        printf("\n");
        i++;
    }

    return 0;
}

 */