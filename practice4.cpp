#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double deliveryfee(double km) {
    return 1.00+(0.50*km);
}

double deliveryfee(double km, bool rainy) {
    double fee = deliveryfee(km);
    if (rainy) fee += 1.00;
    return fee;
}

int main() {
    double km;
    int answer;

     cout << fixed << setprecision(2);
    
    cout << "Distance (km): ";
    cin >> km;
    cout << "Is it raining? ( 1 = rain / 0 = no rain ): ";
    cin >> answer;

    while (answer != 1 && answer != 0) {
        cout << "Invalid number. Enter 1 or 0: ";
        cin >> answer;
    }
     bool rainy = ( answer == 1);
    
    cout << "Normal fee: $" << deliveryfee(km) << endl;
    cout << "Fee by weather: $" << deliveryfee(km, rainy) << endl;
    return 0;
}