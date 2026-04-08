#include <iostream>

int readNumber() {
    int number;

    std::cin >> number;

    return number;
}

void writeAnswer(int answer) {
    std::cout << answer << std::endl;
}