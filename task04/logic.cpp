long long count_hanoi_steps(int number) {
    if (number <= 0) {
        return 0;
    }

    if (number == 1) {
        return 1;
    }

    return 2 * count_hanoi_steps(number - 1) + 1;
}