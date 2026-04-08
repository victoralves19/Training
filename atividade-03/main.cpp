#include "io.h"

int main() {
    int value1 = readNumber();

    int value2 = readNumber();

    int sum = value1 + value2;

    writeAnswer(sum);

    return 0;
}