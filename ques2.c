#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
struct patient{
   int patient_id;
   char patient_name[20];
   char treatment_status[20];
   struct patient *next;
   
}*head=NULL,*tail=NULL;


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
   add_patient();
   add_patient();
   display();
   
   return 0;
   
}
