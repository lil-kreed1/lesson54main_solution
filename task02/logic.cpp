#include"logic.h"

int recursion(int num) {
    if (num == 0 || num == 1) {
        return 0;
    }

    if (num == 2) {
        return 1;
    }

    return recursion(num - 1) + recursion(num - 2) + recursion(num - 3);
}

string tribonacci(int num) {
    int result = recursion(num);
    string msg = result == 0 ? "tribonacci" : "is not tribonacci";

    return msg;
}