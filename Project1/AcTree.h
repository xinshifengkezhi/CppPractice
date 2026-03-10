#define _CRT_SECURE_NO_WARNINGS 1
typedef struct BiTree {
	int level;//节点所在层数
	int data;//节点数据
	struct BiTree* lchild, * rchild;
 }BiTNode,*BiTree;