#ifndef _LISTS_H_
#define _LISTS_H_

#include<stdio.h>
#include<stdlib.h>

struct node{
 int data;
 struct node* link;
};

extern struct node* head;

struct node* create_list(int data);

void display();

struct node* add_at_pos(int pos,int data);

#endif
