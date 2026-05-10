#include"logic.h"

bool recursion(int num) {
	if (num <= 0) {
		return false;
	}

	if (num == 1) {
		return true;
	}

	if (num % 4 != 0) {
		return false;
	}

	return  recursion(num / 4);
}

string is_power_of_four(int num) {
	bool result = recursion(num);
	string msg = result ? "power of four" : "is not power of four";

	return msg;
}