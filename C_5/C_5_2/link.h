#pragma once
//自定义类型
typedef struct node
{
	int data;
	struct node* next;
 }Node,*PNode;
//全局变量声明
extern PNode header ;
extern PNode ender;
//函数声明
PNode create(int data);
void add(PNode node);
void insert_behind(int index, PNode node);
void remove_index(int index);
void remove_data(int data);
int size();
PNode get(int index);
