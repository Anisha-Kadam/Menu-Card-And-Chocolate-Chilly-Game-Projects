
#include<stdio.h>
int main()
{
    printf("---------<>-<>-<>-  Chocolate Chilly Game  -<>-<>-<>----------\n\n");

    char player_1,player_2;
    printf("Enter first letter of name for Player 1: ");
    scanf("%c",&player_1);
    printf("Enter first letter of name for Player 2: ");
    scanf(" %c",&player_2);

    int chocolate=13;
    int choice;
    int flag1=1;


    while(chocolate!=0)
    {
        
        if(flag1==1)
        {
             printf("Player %c choose chocolate: ",player_1);
             scanf("%d",&choice);
             if(choice<=0 || choice>3 || chocolate<choice)
            {
                printf("Invalid choice\n");
                flag1=1;
                continue;
            }

             chocolate=chocolate-choice;
        
            if(chocolate==0)
            {
                printf("\n\n");
                printf("Player %c is Winner\n",player_1);
                printf("Player %c got Chilly\n",player_2);
                break;
            }
            else
            printf("Remaining chocolate are %d\n",chocolate);
            flag1=2;
            
        }
       
        else
        {
            printf("Player %c choose chocolate ",player_2);
            scanf("%d",&choice);
            if(choice<=0 || choice>3 || chocolate<choice)
            {
                printf("Invalid choice\n");
                continue;
            }

            chocolate=chocolate-choice;
        
            if(chocolate==0)
            {
                printf("\n\n");
                printf("Player %c is Winner\n",player_2);
                printf("Player %c got Chilly\n",player_1);
                break;
            }
            else
            printf("Remaining chocolate are %d\n",chocolate);
            flag1=1;

        }
    }
    
}