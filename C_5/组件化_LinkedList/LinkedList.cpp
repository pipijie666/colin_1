#include "linkedlist.h"

PLinkedList createLinkedList()
{
    PLinkedList newList = (PLinkedList)malloc(sizeof(LinkedList));
    newList->header = NULL;
    newList->ender = NULL;
    newList->size = 0;
    return newList;
}

PNode createNode(void* data)
{
    PNode newNode = (PNode)malloc(sizeof(Node));
    newNode->prev = NULL;
    newNode->next = NULL;
    newNode->data = data;

    return newNode;
}

void add(PLinkedList list, void* data)
{
    PNode newnode = createNode(data);
    if (list->size == 0)
    {
        list->header = list->ender = newnode;
        list->size = 1;
    }
    else
    {
        list->ender->next = newnode;
        newnode->prev = list->ender;
        list->ender = newnode;
        list->size++;
    }

}

void insert(PLinkedList list, int index, void* data)
{
    if (list->size == 0 || index >= list->size)
    {
        add(list, data);
        return;
}
    PNode newnode = createNode(data);
    //插到头部
    if (index <= 0)
    {
        newnode->next = list->header;
        list->header->prev = newnode;
        list->header = newnode;
    }
    else
    {
        //中间插入
        PNode p = findNode(list, index);
        PNode q = p->prev;
        newnode->next = p;
        p->prev = newnode;
        q->next = newnode;
        newnode->prev = q;
       
    }
 list->size++;

}

void* removeIndex(PLinkedList list, int index)
{
    if (list->size ==0)
    {
        return NULL;
    }
     PNode p = NULL;//指向被删的节点
     if (list->size == 1)
     {
         p = list->header;
         list->header = list->ender = NULL;
     }
     else if (index <= 0)//删除头节点
     {
         p = list->header;
         list->header = p->next;
         list->header->prev = NULL;
     }
     else if (index >= list->size - 1)//删除尾节点
     {
         p = list->ender;
         list->ender = p->prev;
         list->ender->next = NULL;
     }
     else
     {
         //中间删除
         p = findNode(list, index);
         PNode q = p->prev;
         PNode m = p->next;
         q->next = m;
         m->prev = q;  
     }
    void* tmp = p->data;
    list->size--;
    free(p);
    return tmp;
}

void* get(PLinkedList list, int index)
{
    PNode p = findNode(list, index);
    return p->data == NULL ? NULL : p->data;


    return nullptr;
}

PNode findNode(PLinkedList list, int index)
{
    PNode p = list->header;
    for (int i = 0; i < index && i < list->size; i++)
    {
        p=p->next;
    }
    return p;
}

void set(PLinkedList list, int index, void* newdata)
{
    PNode p = findNode(list, index);
    if (p != NULL)
    {
        p->data = newdata;
    }
}

int size(PLinkedList list)
{
    return list->size;
}

void clear(PLinkedList list)
{

    PNode p = list->header;
    PNode q=NULL;
    while (p != NULL)
    {
        q = p;
        p = p->next;
        free(q);
        list->size--;
    }
    list->header = list->ender = NULL;
}

void iterator(PLinkedList list)
{
    list->nextNode = list->header;
}

int hasNext(PLinkedList list)
{
    return list->nextNode!=NULL;
}

void* next(PLinkedList list)
{
    //保存当前数据
    void* t = list->nextNode->data;
    //为下一个做准备
    list->nextNode = list->nextNode->next;
    return t;
}

void push(PLinkedList list, void* data)
{
    add(list, data);
}

void* pop(PLinkedList list)
{
    return removeIndex(list,list->size-1);
}

void addFirst(PLinkedList list, void* data)
{
    insert(list, 0, data);
}

void addLast(PLinkedList list, void* data)
{
    add(list, data);
}

void* removeFirst(PLinkedList list)
{

    return removeIndex(list, 0);
}

void* removeLast(PLinkedList list)
{
    return removeIndex(list,list->size-1);
}
