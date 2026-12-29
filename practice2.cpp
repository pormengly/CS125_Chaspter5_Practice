#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double waterBill(int unit, double rate=0.5) {
    return unit*rate;
}

int main() {
    int unit;
    double rate;
    cout << fixed << setprecision(2);

    cout << "Unit(s) used: ";
    cin >> unit;
    cout << "Standard bill: $" << waterBill(unit) << endl;

    cout << "Special rate: ";
    cin >> rate;
    cout << "Special bill: $" << waterBill(unit, rate) << endl;
    return 0;
}
