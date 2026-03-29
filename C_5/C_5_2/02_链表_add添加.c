#include<stdio.h>
#include <stdlib.h>
#include"link.h"
int main02()
{
	 //²âÊÔÓÃÀý
	//1 3 5 7
	PNode p = create(1);
	add(p);
	add(create(3));
	add(create(5));
	add(create(7));
	return 0;
}
PNode create(int data)
{
	PNode newNode = malloc(sizeof(Node));
	newNode->data = data;
	newNode->next = NULL;

	return newNode;
}
PNode header = NULL;
PNode ender = NULL;
void add(PNode node)
{
	if (header == NULL)
	{
		header = ender = node;
	 }
	else
	{
		ender->next = node;
		ender = node;
	}
}