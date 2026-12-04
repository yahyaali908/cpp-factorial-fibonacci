#include <iostream>
int main() {
    int n;
    std::cout << "Enter n ^(1-15^): ";
    std::cin >> n;
    long long fact = 1;
    for (int i = 2; i <= n; ++i) fact *= i;
    std::cout << "Factorial: " << fact << "\nFibonacci: ";
    long long a = 0, b = 1;
    for (int i = 0; i < n; ++i) {
        std::cout << a << " ";
        long long next = a + b; a = b; b = next;
    }
    std::cout << '\n';
    return 0;
}
