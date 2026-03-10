#define _CRT_SECURE_NO_WARNINGS 1
#include"AcTree.h"
#include <iostream>
#include "AcStack.h"
#include "AcQueue.h"

//初始化二叉树
BiTNode *InitTree(int arr[],int len,int lev) {
	if (len < 1) {
		return NULL;
	}
	BiTree bt = (BiTree)malloc(sizeof(BiTNode));
	bt->level = lev;
	bt->data = arr[0];

	bt->lchild = InitTree(arr + 1, len / 2, lev + 1);
	bt->rchild = InitTree(arr + 1 + len / 2, len / 2, lev + 1);

	return bt;
}

//先序遍历
void PreOrder(BiTree bt) {
	SqStack<BiTree> s;
	BiTree p = bt;
	while (p!=NULL||!s.EmptyStack()){
		if (p != NULL) {
			cout << p->data << endl;
			s.Push(p);
			p = p->lchild;
		}
		else {
			p=s.Pop();
			p = p->rchild;
		}
	}
}

//中序遍历
void InOrder(BiTree bt) {
	SqStack<BiTree> s;;
	BiTree p = bt;
	while (p != NULL || !s.EmptyStack()) {
		if (p != NULL) {
			s.Push(p);
			p = p->lchild;
		}
		else {
			p = s.Pop();
			cout << p->data << endl;
			p = p->rchild;
		}
	}
}

//后序遍历
void PostOrder(BiTree bt) {
	SqStack<BiTree> s;
	BiTree p = bt,r=NULL;
	while (p != NULL || !s.EmptyStack()) {
		if (p != NULL) {
			s.Push(p);
			p = p->lchild;
		}
		else {
			p = s.GetStack();
			if (p->rchild != NULL && p->rchild == r) {
				p = p->rchild;
			}
			else {
				p = s.Pop();
				cout << p->data << endl;
				r = p;
				p=NULL;
			}
		}
	}
}

//层次遍历
void level(BiTree bt){
	SqQueue<BiTree> q;
	BiTree p = bt;
	q.EnQueue(p);
	while (!q.EmptyQueue()) {
		p = q.DeQueue();
		cout << p->data << endl;
		if (p->lchild != NULL)
			q.EnQueue(p->lchild);
		if (p->rchild != NULL)
			q.EnQueue(p->rchild);
	}
}