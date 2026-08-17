#include<stdio.h>
int main()
{
    char choose;
    int option;
    // int option1;
    int loop1=1;
    float final,gst;
    int temp,total_bill=0;
    
    printf("<<<~~~~~~~~~~ Welcome to Hotel Kolhapuri Tadka ~~~~~~~~~~>>>\n\n");
    printf("               ----What you Want to order----\n");
    printf("                 --------Menu card--------\n\n");
    printf("---Choose---\n N - Non-veg Options\n V - Veg Options\n E - Exit And Total bill\n\n ");
    printf("<<Non-Veg options>>\n 1.Butter Chicken = 250 Rs\n 2.Chicken Biryani= 300 Rs\n 3.Mutton Biryani= 350 Rs\n\n<<Veg options>> \n 1.kajju Masala = 250 Rs\n 2.Panner Tikka Masala =200 Rs\n 3.Akkha Masoor =250 Rs\n\n");
    do
    {
    printf("Choose:\n");
    scanf(" %c",&choose); 
        switch(choose)
        {
       
            case 'N':
            case 'n':
            printf("You choose Non-veg option\n");
            
                do
                {
                    printf("Option:");
                    scanf("%d",&option);
                    switch(option)
                    {   
                        case 1: 
                        printf("Butter Chicken = 250 Rs\n");
                        temp=250;
                        total_bill+=temp;
                        break;
                        case 2: 
                        printf("Chicken Biryani= 300 Rs\n");
                        temp=300;
                        total_bill+=temp;
                        break;
                        case 3: 
                        printf("Mutton Biryani= 350 Rs\n");
                        temp=350;
                        total_bill+=temp;
                        break;
                        default:
                        printf("Invalid Input\n\n");
                       
                    }
                
                }while(option<4);
           break;


            case 'V':
            case 'v':
            printf("You choose Veg option\n");

                do
                {
                    printf("Option:");
                    scanf("%d",&option);
                    switch(option)
                    {  
                        case 1: 
                        printf("kajju Masala= 250 Rs\n");
                        temp=250;
                        total_bill+=temp;
                        break;
                        case 2: 
                        printf("Panner Tikka Masala= 200 Rs\n");
                        temp=200;
                        total_bill+=temp;
                        break;
                        case 3: 
                        printf("Akkha Masoor= 250 Rs\n");
                        temp=250;
                        total_bill+=temp;
                        break;
                        default:
                        printf("Invalid Input:\n\n");
                        
                    }
                }
                while(option<4);   
            break;
           
        
            
           case 'E':
           case 'e':
                printf("Thank You for visiting\n");
                if(total_bill!=0){
                    printf("Your total bill is: %d\n",total_bill);
                    final=(float)(total_bill+18)/100;
                    gst=final+total_bill;
                    printf("Your total bill with GST is: %g\n",gst);
                }
                return 0;
            break;
            return 0;

        }
        
    } while(1);
return 0;   
}           