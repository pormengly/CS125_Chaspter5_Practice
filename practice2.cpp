#include <iostream>
using namespace std;

double waterbill(int unit, double rate = 0.50) {
    return unit * rate;
}

int main() {
    
    int unit;
    double rate;

    cout << "Unit(s) used: ";
    cin >> unit;
    cout << "Normal bill: $" << waterbill(unit) << endl;
    cout << "Discounted rate: ";
    cin >> rate;
    cout << "Discounted bill: $" << waterbill(unit, rate) << endl;
    return 0;
}
