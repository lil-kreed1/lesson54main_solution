int recursion(int width, int height) {
    if (width % height == 0) {
        return height;
    }

    if (height % width == 0) {
        return width;
    }

    if (width > height) {
        return recursion(width % height, height);
    }
    else {
        return recursion(width, height % width);
    }
}
