#include "lists.h"

int main()
{
 head=malloc(sizeof(struct node));
 head->data=10;
 head->link=NULL;
 create_list(20);
 create_list(50);
 create_list(6);
 create_list(90);
 display();
 int pos=3;
 add_at_pos(pos,56);
 display();
 return 0;
}
