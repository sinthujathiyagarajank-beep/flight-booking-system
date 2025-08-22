#include <stdio.h>
#include <string.h>
#include <float.h>


struct wallet{     //creating a structure for wallet balance
float balance;
};
struct ticket_booking{     //creating a structure for passenger details
char passenger_name[50];
int passenger_age;
char arrival[50];
char departure[50];
struct wallet passenger_wallet;
};


int main()
{
    int i,num,breakfast=15,lunch=25;
    char food[5],choice[10],updation[5],remove[5];
    struct ticket_booking system[50];    //creating structure instance
    printf("Number of Passengers:");
    scanf("%d",&num);

      for(i=1;i<=num;i++)
    {
    printf("\n\n PASSENGER ID:%d\n",i);
    printf("ENTER PASSENGER NAME:\n");
    scanf("%s",&system[i].passenger_name);
    printf("ENTER PASSENGER AGE:\n");
    scanf("%d",&system[i].passenger_age);
    printf("ENTER DEPARTURE:\n");
    scanf("%s",&system[i].departure);
    printf("ENTER ARRIVAL:\n");
    scanf("%s",&system[i].arrival);
    }

    printf("\n\nPASSENGER NAME:\n");
    for(i=1;i<=num;i++)
    {
      printf("%s\n",system[i].passenger_name);
    }
    printf("\nARRIVAL PLACE:\n");
    for(i=1;i<=num;i++)
    {
        printf("%s\n",system[i].arrival);
    }
    printf("\nDEPARTURE PLACE:\n");
    for(i=1;i<=num;i++)
    {
        printf("%s\n",system[i].departure);
    }
    struct wallet amount;    //creating instance for wallet structure
for(i=1;i<=num;i++)
{
    printf("\n\n PASSENGER ID:%d",i);
    printf("\nEnter your Wallet Balance:");
    scanf("%f",&system[i].passenger_wallet.balance);
    int balance=system[i].passenger_wallet.balance;
    if(balance<15)
    {
        printf("\nyou need to recharge your wallet");
    }

    else if(balance==15)
    {
        printf("\nyou need to recharge or only order breakfast");
    }

    else if(balance>=15 && balance<=25)
    {
        printf("\nyou can order breakfast");

    }
    else if(balance>=25)
            {
                printf("\nyou can order your food");
            }
     printf("\nAre you recharge your wallet:");
     scanf("%s",food);
     if(strcmp(food,"yes")==0)
        {
            system[i].passenger_wallet.balance=system[i].passenger_wallet.balance+100;
            printf("%f",system[i].passenger_wallet.balance);
        }

    printf("\nAre you ordering food:");
    scanf("%s",&food);
if(strcmp(food,"yes")==0){

    printf("\nWhich food You Prefer: breakfast or Lunch?");
    scanf("%s",&choice);

    if(strcmp(choice,"breakfast")==0){
        system[i].passenger_wallet.balance=system[i].passenger_wallet.balance-15.00;
        printf("\nYour current balance:%f",system[i].passenger_wallet.balance);
    }
    else{
        system[i].passenger_wallet.balance =system[i].passenger_wallet.balance-25.00;
        printf("\nYour current balance:%f",system[i].passenger_wallet.balance);
    }
}
else {
    printf("\nPassenger don't need any food\n\n");
}
}
int pasid;
printf("\n\nDo you want to remove passenger details?\n");
scanf("%s",&remove);
if(strcmp(remove,"yes")==0)
    {
        printf("which passenger you remove:");
        scanf("%d",&pasid);

     strcpy(system[pasid].passenger_name,"NIL");


     strcpy(system[pasid].arrival,"NIL");

strcpy(system[pasid].departure,"NIL");

    //removed passenger details

         for(i=1;i<=num;i++)
    {
        printf("\n\nPASSENGER ID: %d",i);
    	printf("\n\nPASSENGER NAME:\n");
      printf("%s\n",system[i].passenger_name);
      printf("\nARRIVAL PLACE:\n");
     printf("%s\n",system[i].arrival);
    printf("\nDEPARTURE PLACE:\n");
  printf("%s\n",system[i].departure);
}
}

     //passenger update

printf("\nDo you want to update passenger details?\n");
scanf("%s",&updation);
if(strcmp(updation,"yes")==0)
{
	int updateid;
	//printf("which no of passenger you update:");
       // scanf("%d",&updateid);
printf("Enter New passenger details\n");

printf("\n\n PASSENGER ID:%d\n",i);
    printf("ENTER PASSENGER NAME:\n");
    scanf("%s",&system[updateid].passenger_name);
    printf("ENTER PASSENGER AGE:\n");
    scanf("%d",&system[updateid].passenger_age);
    printf("ENTER DEPARTURE:\n");
    scanf("%s",&system[updateid].departure);
    printf("ENTER ARRIVAL:\n");
    scanf("%s",&system[updateid].arrival);

}

    for(i=1;i<=num;i++)
    {
        printf("\n\nPASSENGER ID: %d",i);
    	printf("\n\nPASSENGER NAME:\n");
      printf("%s\n",system[i].passenger_name);
      printf("\nARRIVAL PLACE:\n");
     printf("%s\n",system[i].arrival);
    printf("\nDEPARTURE PLACE:\n");
  printf("%s\n",system[i].departure);
}

    return 0;
 }
