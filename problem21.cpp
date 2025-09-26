#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    int seconds;
    cout << "Enter the number of seconds: ";
    cin >> seconds;
    for (int i = seconds; i > 0; i--) {
        cout << "Time left: " << i << " seconds" << endl;
        sleep(1);
    }
    cout << "Time is up!" << endl;
    return 0;
}