#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double MILE_TO_KM = 1.609;
    cout << left << setw(10) << "Miles" << "Kilometers" << endl;
    int milesList[] = {1, 2, 10};
    int size = sizeof(milesList) / sizeof(milesList[0]);
    for (int i = 0; i < size; i++) {
        int miles = milesList[i];
        double kilometers = miles * MILE_TO_KM;
        cout << left << setw(10) << miles << kilometers << endl;
    }
    return 0;
}