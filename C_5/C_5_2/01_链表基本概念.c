#include <stdio.h>
#include <malloc.h>
//声明节点结构
typedef struct node
{
	int data;//数据域
	struct node * next;//下一个节点
} Node, *P_NODE;

int main01()
{
	/*链表基本概念*/
	//1 .声明一个头节点，一般头节点不存贮数据
	Node n1 = { 1,NULL };
	Node n2 = { 3,NULL };
	Node n3 = { 5,NULL };
	Node n4 = { 7,NULL };
	//2.创建几个节点变量： 栈区 或 堆区
	/*
	//放战例
	n1.next = &n2;
	n2.next = &n3;
	n3.next = &n4;*/
	P_NODE p1 = malloc(sizeof(Node));
	p1->data = 1;
	p1->next = NULL;
	P_NODE p2 = malloc(sizeof(Node));
	p2->data = 3;
	p2->next = NULL;
	P_NODE p3 = malloc(sizeof(Node));
	p3->data = 5;
	p3->next = NULL;
	P_NODE p4 = malloc(sizeof(Node));
	p4->data = 7;
	p4->next = NULL;
	//3. 链接所有节点
	P_NODE p = p1;
	p1->next = p2;
	p2->next = p3;
	p3->next = p4;
	
	//4. 遍历链表
	while (p!=NULL)
	{
		printf("%d %d\n", (*p).data, p->data);
		p = p->next;
	 }
	return 0;
}