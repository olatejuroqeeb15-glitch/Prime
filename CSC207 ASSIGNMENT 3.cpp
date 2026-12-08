#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter a number: ";
    if (!(cin >> number)) {
        return 0;
    }

    bool isPrime = number >= 2;
    for (long long divisor = 2; isPrime && divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) {
            isPrime = false;
        }
    }

    if (isPrime) {
        cout << number << " is a prime number.\n";
    } else {
        cout << number << " is not a prime number.\n";
    }

    return 0;
}
