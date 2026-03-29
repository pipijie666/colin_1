#include "collections.h"
#include "string.h"
int wordCmp(void* v1, void* v2);
int wordLenth(void* v1, void* v2);
/*数据域 参考模板*/
typedef struct  
{
	int data;

} Data,*PData ;
/*创建数据域*/
PData createData(int d);
 
int compare(const void* d1,const void* d2)
{
	PData pd1 = (PData)d1;
	PData pd2 = (PData)d2;
	return pd1->data - pd2->data;
}
int main()
{
	PLinkedList list1 = createLinkedList();
	add(list1, "one");
	add(list1, "two");
	add(list1, "three");
	PLinkedList list2 = createLinkedList();
	add(list2, "python");
	add(list2, "java");
	add(list2, "c++");
    //swap__(list1, 1, 2);
	/*const char* mv = (const char*)max__(list1, wordCmp);
	printf("最大的字符：%s\n", mv);*/
	sort__(list1, wordCmp);
	int xb = binarySearch__(list1, "java",wordCmp);
	printf("所在下标：%d\n", xb);

	iterator(list1);
	while (hasNext(list1))
	{
		const char* str = (const char*)next(list1);
		puts(str);

	}
	return 0;
}
int wordLenth(void* v1, void* v2)
{
	const char* p1 = (const char*)v1;
	const char* p2 = (const char*)v2;
	return strlen(p1) - strlen(p2);
}
int wordCmp(void* v1, void* v2)
{

	const char* p1 = (const char*)v1;
	const char* p2 = (const char*)v2;
	return strcmp(p1, p2);
}