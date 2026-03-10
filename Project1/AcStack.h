#include <string>
using namespace std;
#define _CRT_SECURE_NO_WARNINGS 1
template<class T>
class SqStack {
private:
	int maxStack;
	int top;
	T* data;

public:
	SqStack();
	~SqStack();

	//入栈
	bool Push( T a) {
		if (top == maxStack - 1) {
			return false;
		}
		top++;
		data[top] = a;
		return true;
	}

	//出栈
	T Pop() {
		if (top == -1) {
			return ;
		}
		T b = data[top];
		top--;
		return b;
	}

	//获取栈顶元素
	T GetStack() {
		if (top == -1) {
			return ;
		}
		T b = data[top];
		return b;
	}

	//栈判空
	bool EmptyStack() {
		if (top == -1)
			return true;
		return false;
	}
};

template<class T>
inline SqStack<T>::SqStack():top(-1),maxStack(100){
	data = new T[maxStack];
}

template<class T>
inline SqStack<T>::~SqStack(){
	delete []data;
}

