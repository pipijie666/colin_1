#include<stdio.h>
 
#include <stdlib.h>
#include"link.h"
/*某下标的数据节点*/
PNode get(int index);
/*某数据的下标*/
int indexOf(int data);
int size();
int main05()
{
	 
	return 0;
}
int size()
{
	int count = 0;
	PNode p = header;
	while (p != NULL)
	{
		count++;
		p = p->next;
	}
	return count;
}
PNode get(int index)
{
	PNode p = header;
	for (int i = 0; i < index; i++)
	{
		p = p->next;
	}
	return p;
}

int indexOf(int data)
{
	 
	return -1;
}
