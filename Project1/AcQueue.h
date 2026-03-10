#define _CRT_SECURE_NO_WARNINGS 1
#include <string>
using namespace std;
template<class T>

class SqQueue {
private:
	int first;
	int rear;
	int tag;
	int maxQueue;
	T* data;

public:
	SqQueue();
	~SqQueue();

	//入队
	bool EnQueue(T a) {
		if (first == rear && tag == 1) {
			return false;
		}
		data[first] = a;
		first = (first + 1) % maxQueue;
		tag = 1;
		return true;
	}

	//出队
	T DeQueue() {
		if (first == rear && tag == 0) {
			return ;
		}
		T a = data[rear];
		rear = (rear + 1) % MaxQueue;
		tag = 0;
		return a;
	}

	//获取队尾元素
	T GetQueue() {
		if (first == rear && tag == 0) {
			return ;
		}
		T a = data[rear];
		return a;
	}

	//队列判空
	bool EmptyQueue() {
		if (first == rear && tag == 0)
			return true;
		return false;
	}
};

template<class T>
inline SqQueue<T>::SqQueue(){
	first = rear = 0;
	tag = 0;
	maxQueue = 100;
	data = new T[maxQueue];
}

template<class T>
inline SqQueue<T>::~SqQueue(){
	delete[]data;
}
