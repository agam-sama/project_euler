#include <iostream>

int solve() {
    int sum = 0;
    for (int n = 0; n < 1000; ++n) {
        if (n % 3 == 0 || n % 5 == 0) {
            sum += n;
        }
    }

    return sum;
}

int main() {
    std::cout << "Solution: " << solve() << std::endl;
}