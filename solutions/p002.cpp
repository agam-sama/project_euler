#include <iostream>

int solve() {
    int a = 1, b = 2, sum = 0;
    while (b < 4'000'000) {
        if (b % 2 == 0)
            sum += b;

        std::swap(a, b);
        b += a;
    }

    return sum;
}

int main() {
    std::cout << "Solution: " << solve() << std::endl;
}
