#include <iostream>
using namespace std;
int main() {
    int number, sum = 0;
    cout << "Enter an integer: ";
    cin >> number;
    int temp = abs(number);
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit;
        temp /= 10;
    }
    cout << "The sum of the digits is: " << sum << endl;
    return 0;
}