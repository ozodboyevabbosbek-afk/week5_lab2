#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if (a == 0) {
        cout << "the depth is 0" << endl;
    } else {

    }

    for (int i = 1; i <= a; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << i;
        }
        cout << endl;
    }
    return 0;
}
