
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

#include <stdio.h>

int main()
{
    // do while loop always execute a code block then checks condition
    int num = 0;
    int sum = 0;

    while(num > 0);
    {
        printf("Enter a Number above 0: ");
        scanf("%f", num);

        if (num > 0)
        {
            sum = sum + num;
        }
    }while(num > 0);

    printf("The sum is %d", sum);

    return 0;
}