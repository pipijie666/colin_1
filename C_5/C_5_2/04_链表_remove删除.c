#include<stdio.h>
#include <stdlib.h>
#include"link.h"
 
int main04()
{
	//²âÊÔÓÃÀı
  //1 3 5 7
	PNode p = create(1);
	add(p);
	add(create(3));
	add(create(5));
	add(create(7));
	remove_index(2);
	return 0;
}
void remove_index(int index)
{
	PNode p = header;
	PNode m = NULL;
	for (int i = 0; i < index; i++)
	{
		m = p;
		p = p->next;
	}
	PNode q = p->next;
	m->next = q;
	free(p);
	p = NULL;
}

void remove_data(int data) 
{
	 
}