#include "linkedlist.h"
#include "string.h"

int mainaaa()
{
	 //创建链表
	PLinkedList list=createLinkedList();
	//向链表中添加用户数据
	add(list, "peach");
	add(list, "apple");
	add(list, "grape");
	add(list, "orange");
	/*insert(list, 2, "C++");
	insert(list, 10, "java");
	insert(list, 0, "python");*/
	/*const char* str = (const char*)removeIndex(list, 2);
	puts(str);
	str= (const char*)removeIndex(list, 0);
	puts(str);
	str = (const char*)removeIndex(list, 3);
	puts(str);
	str = (const char*)removeIndex(list, 1);
	puts(str);*/

	/*for (int i = 0; i < size(list); i++)
	{
		const char* str = (const char*)get(list, i);
		puts(str);
	}*/
	iterator(list);
	while (hasNext(list))
	{
		const char* str = (const char*)next(list);
		puts(str);
	}

	clear(list);
	free(list);
	list = NULL;
	PLinkedList list2 = createLinkedList();
	return 0;
}
 
