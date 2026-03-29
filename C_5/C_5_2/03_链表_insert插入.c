#include<stdio.h>
#include <stdlib.h>
#include"link.h"
 
int main()
{
	//²âÊÔÓÃÀı
  //1 3 5 7
	PNode p = create(1);
	add(p);
	add(create(3));
	add(create(5));
	add(create(7));
	insert_behind(2,create(666));
	return 0;
} 
/*ºó²åÈë*/
void insert_behind(int index, PNode node)
{ 
	PNode p = header;
	for (int i = 0; i < index; i++)
	{
		p = p->next;
	}
	PNode q = p->next;
	node->next = q;
	p->next = node;
}


 
