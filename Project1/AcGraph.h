#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#define MaxNum 100
typedef struct ArcNode {
	int adjvex;
	struct ArcNode* next;
}ArcNode;

typedef struct VNode {
	int data;
	ArcNode* first;
}VNode, AdjList[MaxNum];

typedef struct {
	AdjList vertices;
	int vexnum, arcnum;
}ALGraph;