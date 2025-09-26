#include <iostream>
#include <cmath>
using namespace std;
int main() {
    long long binary;
    int decimal = 0, base = 1, remainder;
    cout << "Enter a binary number: ";
    cin >> binary;

    long long temp = binary;
    while (temp > 0) {
        remainder = temp % 10;
        decimal += remainder * base;
        base *= 2;
        temp /= 10;
    }
    cout << "Decimal equivalent: " << decimal << endl;
    return 0;
}