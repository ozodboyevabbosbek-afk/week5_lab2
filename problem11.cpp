#include <iostream>
using namespace std;

int main() {
    int number;
    int countPositives = 0;
    int countNegatives = 0;
    int totalCount = 0;
    double sum = 0;

    cout << "Enter an integer, the input ends if it is 0: ";

    while (true) {
        cin >> number;

        if (number == 0) {
            break;
        }
        if (number > 0) {
            countPositives++;
        } else if (number < 0) {
            countNegatives++;
        }
        sum += number;
        totalCount++;
    }
    if (totalCount == 0) {
        cout << "No numbers are entered except 0." << endl;
    } else {
        cout << "The number of positives is " << countPositives << endl;
        cout << "The number of negatives is " << countNegatives << endl;
        cout << "The total is " << sum << endl;
        cout << "The average is " << (sum / totalCount) << endl;
    }
    return 0;
}