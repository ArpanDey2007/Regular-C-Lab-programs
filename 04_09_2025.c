#include <stdio.h>
#include <stdlib.h>


int main() {
	int choice,seats,total_tickets=0;
	float sum;
	while(1)
	{
		printf("Choose the type of seat you want:\n");
		printf("1.Premimum Seats: Rs200 \n");
		printf("2.Standard Seats: Rs150 \n");
		printf("3.Economy Seats: Rs100 \n");
		printf("4.Quit \n");
		printf("Enter Your choice: ");
		scanf("%d",&choice);
		if(choice==1||choice==2||choice==3)
		{
			printf("Enter number of seats: ");
			scanf("%d",&seats);
			if(choice==1)
			{
				sum=sum+(seats*200);
			}
			else if(choice==2)
			{
				sum=sum+(seats*150);
			}
			else if(choice==3)
			{
				sum=sum+(seats*100);
			}
			total_tickets=total_tickets+seats;
			printf("Current Bill: %0.2f\n",sum);
		}
		else if(choice==4)
		{
			break;
		}
		else
		{
			printf("Inavlid user Input");
		}
	}
	if (total_tickets>0)
	{
		if (total_tickets>=5)
		{
			printf("A discount of 5% is being applied due to booking 5 or more tickets\n");
			sum=sum-(0.05*sum);
			printf("The total amount is: %0.2f \n",sum);
		
		}
		else
		{
			printf("The total amount is: %0.2f \n",sum);
		}
	}
	else 
	{
		printf("No tickets have been booked");
	}
	return 0;
}