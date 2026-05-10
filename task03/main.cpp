#include"util.h"

int main() {
	int width;
	int height;

	cout << "input width and height:";
	cin >> width >> height;

	string result = to_string(recursion(width, height));

	print("the biggest square is " + result + "x" + result);

	return 0;
}