#include <iostream>

int readNumber() {
    int number;

    std::cin >> number;

    return number;
}

void writeAnswer(int answer) {
    std::cout << answer << std::endl;
}

int main() {
    int value1 = readNumber();

    int value2 = readNumber();

    int sum = value1 + value2;

    writeAnswer(sum);

    return 0;
}