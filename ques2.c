#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
struct patient {
	int patient_id;
	char patient_name[20];
	char treatment_status[20];
	struct patient *next;

}*head=NULL;


void add_patient()
{
	struct patient *newnode = malloc(sizeof(struct patient));

	int id;
	char name[20],status[20];
	printf("Enter the patient id:");
	scanf("%d",&id);
	printf("Enter the patient name:");
	scanf("%s",name);
	printf("Enter the Treatment status:");
	scanf("%s",status);

	newnode->patient_id= id;
	strcpy(newnode->patient_name,name);
	strcpy(newnode->treatment_status,status);
	newnode->next=NULL;

	if(head==NULL)
	{
		head=newnode;
	}
	else
	{
		struct patient *temp=head;

		while(temp->next!=NULL)
		{
			temp=temp->next;
		}
		temp->next=newnode;
	}

}

void update()
{
	struct patient *temp=head;
	int id;
	printf("Enter the patient id:");
	scanf("%d",&id);

	char newstatus[20];

	while(temp!=NULL)
	{
		if(temp->patient_id==id)
		{
			printf("Enter the status:");
			scanf("%s",newstatus);

			strcpy(temp->treatment_status,newstatus);

			printf("Status updated successfully!\n");
			return ;
		}
		temp=temp->next;
	}
}

void display()
{
	struct patient *temp=head;
	printf("PATIENT_ID\tPATIENT_NAME\tTREATMENT_STATUS\n\n");
	while(temp!=NULL)
	{
		printf("%d\t\t %s\t\t %s\n",temp->patient_id,temp->patient_name,temp->treatment_status);
		temp=temp->next;
	}
}

int main()
{
	int ch;

while(1)
{

	printf("1.Add patient\n");
	printf("2.Update status\n");
	printf("3.Patient records\n");
	printf("4.Exit\n");
	printf("Enter the choice:");
	scanf("%d",&ch);

		switch(ch)
		{
		case 1:
			add_patient();
			break;

		case 2:
			update();
			break;

		case 3:
			display();
			break;

		case 4:
			return 0;
		}
	}


}
