#include"util.h"

int main() {
	int num;

	cout << "input number:";
	cin >> num;

	print(tribonacci(num));

	return 0;
}