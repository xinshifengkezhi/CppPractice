#define _CRT_SECURE_NO_WARNINGS 1

//单链表
typedef struct OLinkList {
	int data;
	struct OLinkList* next;
}OLinkNode,*OLinkList;

//循环单链表
typedef struct OCLinkList {
	int data;
	struct OCLinkList* next;
}OCLinkNode, *OCLinkList;

//双链表
typedef struct DLinkList {
	int data;
	struct DLinkList* next,*rear;
}DLinkNode, *DLinkList;

//循环双链表
typedef struct DCLinkList {
	int data;
	struct DCLinkList* next,*rear;
}DCLinkNode, *DCLinkList;