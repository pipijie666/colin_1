#include"collections.h"
//¼ÓÔØ×é¼ş
#pragma comment(lib,"StaticLinkLib(x64).lib")
int main()
{
	PLinkedList list = createLinkedList();
	add(list, (void*)"one");
	add(list, (void*)"three");
	add(list, (void*)"four");

	iterator(list);
	while (hasNext(list))
	{
		const char* p = (const char*)next(list);
		puts(p);
	}
	return 0;
}