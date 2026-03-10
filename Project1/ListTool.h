#define _CRT_SECURE_NO_WARNINGS 1
#include"AcList.h"
#include <iostream>

//初始化链表
void InitList(OLinkList L) {
	L->next = NULL;
}
void InitList(OCLinkList L) {
	L->next = L;
}
void InitList(DLinkList L) {
	L->next = NULL;
	L->rear = NULL;
}
void InitList(DCLinkList L) {
	L->next = L;
	L->rear = L;
}

//尾插法插入元素
void EnList(OLinkList L ,int a) {
	OLinkNode* s = (OLinkList)malloc(sizeof(OLinkNode));
	OLinkList pre=L;
	while (pre->next != NULL) {
		pre = pre->next;
	}
	s->data = a;
	pre->next = s;
	s->next = NULL;
}
void EnList(OCLinkList L, int a) {
	OCLinkNode* s = (OCLinkList)malloc(sizeof(OCLinkNode));
	OCLinkList pre = L;
	while (pre->next != L) {
		pre = pre->next;
	}
	s->data = a;
	pre->next = s;
	s->next = L;
}
void EnList(DLinkList L, int a) {
	DLinkNode* s = (DLinkList)malloc(sizeof(DLinkNode));
	DLinkList pre = L;
	while (pre->next != NULL) {
		pre = pre->next;
	}
	s->data = a;
	pre->next = s;
	s->rear = pre;
	s->next = NULL;
}
void EnList(DCLinkList L, int a) {
	DCLinkNode* s = (DCLinkList)malloc(sizeof(DCLinkNode));
	DCLinkList pre = L;
	while (pre->next != L) {
		pre = pre->next;
	}
	s->data = a;
	pre->next = s;
	s->rear = pre;
	s->next =L;
	L->rear = s;
}

//删除元素
bool DeList(OLinkList L, int a) {
	OLinkList pre = L;
	OLinkList p = pre->next;
	while (p != NULL && p->data != a) {
		pre = p;
		p = p->next;
	}
	if (p == NULL) {
		return false;
	}
	pre->next = p->next;
	p->next = NULL;
	free(p);
	return true;
}
bool DeList(OCLinkList L, int a) {
	OCLinkList pre = L;
	OCLinkList p = pre->next;
	while (p != L && p->data != a) {
		pre = p;
		p = p->next;
	}
	if (p == L) {
		return false;
	}
	pre->next = p->next;
	p->next = NULL;
	free(p);
	return true;
}
bool DeList(DLinkList L, int a) {
	DLinkList pre = L;
	DLinkList p = pre->next;
	while (p != NULL && p->data != a) {
		pre = p;
		p = p->next;
	}
	if (p == NULL) {
		return false;
	}
	pre->next = p->next;
	p->next->rear = pre;
	p->next = NULL;
	p->rear = NULL;
	free(p);
	return false;
}
bool DeList(DCLinkList L, int a) {
	DCLinkList pre = L;
	DCLinkList p = pre->next;
	while (p != L && p->data != a) {
		pre = p;
		p = p->next;
	}
	if (p == L) {
		return false;
	}
	pre->next = p->next;
	p->next->rear = pre;
	p->next = NULL;
	p->rear = NULL;
	free(p);
	return true;
}