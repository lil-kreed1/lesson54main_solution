#include"util.h"

int main() {
	int number;

	cout << "input number:";
	cin >> number;

	string msg = to_string(count_hanoi_steps(number));

	print("you will need " + msg + " moves");

	return 0;
}