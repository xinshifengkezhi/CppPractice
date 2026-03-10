#define _CRT_SECURE_NO_WARNINGS 1
#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;

void swap(int* a, int* b) {
	int t = *a;
	*a = *b;
	*b = t;
}

int main() {
	int t;
	cin >> t;
	if (t == 0) {
		cin >> t;
	}
	int a = t, b = 0, c = 0, ans = 15;
	while (1) {
		cin >> t;
		if (t == 7)
			break;
		ans += 15;
		if (b == 0) {
			if (a == t)
				continue;
			b = t;
			continue;
		}
		if (c == 0) {
			if (a == t) {
				swap(&a, &b);
				continue;
			}
			if (b == t) {
				continue;
			}
			c = t;
			continue;
		}
		if (t == a) {
			swap(&a, &b);
			swap(&b, &c);
			continue;
		}
		if (t == c) {
			continue;
		}
		swap(&a, &b);
		swap(&b, &c);
		c = t;
		ans += 6;
	}
	cout << ans << endl;
	return 0;
}