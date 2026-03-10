#include "lists.h"

struct node* head=NULL;

struct node* create_list(int data)
{
 struct node* temp=head;
 while(temp->link!=NULL)
 {
  temp=temp->link;
 }
 temp->link=malloc(sizeof(struct node));
 temp->link->data=data;
 temp->link->link=NULL;
 return temp;
}

void display()
{
  struct node* ptr=head;
  while(ptr!=NULL)
  {
   printf("%d ",ptr->data);
   ptr=ptr->link;
  }
  printf("\n");
}

struct node* add_at_pos(int pos,int data)
{
 struct node* newNode=malloc(sizeof(struct node));
 newNode->data=data;
 newNode->link=NULL;
 if(head==0)
 {
  newNode->link=head;
  head=newNode;
  return head;
 }

 struct node* temp2=head;
 for(int i=0;i<pos-1 && temp2->link != NULL;i++)
 {
  temp2=temp2->link;
 }
 newNode->link=temp2->link;
 temp2->link=newNode;
 return temp2;
}

