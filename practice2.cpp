#include <iostream>
using namespace std;

double waterbill(int unit, double rate = 0.50) {
    return unit * rate;
}

int main() {
    
    int units;
    double rate;

    cout << "Unit(s) used: ";
    cin >> units;
    cout << "Normal bill: $" << waterbill(units) << endl;
    cout << "Discounted rate: ";
    cin >> rate;
    cout << "Discounted bill: $" << waterbill(units, rate) << endl;
    return 0;
}
