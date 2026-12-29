#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
void transfer(double& from, double& to, const double& amount) {
    if (amount > 0 && amount <= from) {
        from -= amount;
        to += amount;
    } else {
        cout << "Transfer failed." << endl;
    }
}
 
int main() {
    double a = 500;
    double b = 200;
    double amount = 0;

    cout << fixed << setprecision(2);

    cout <<"Account A: $" << a<<endl;
    cout <<"Account B: $"<<b<<endl;
   do { cout << "Amount to transfer from A to B: $";
    cin >> amount;
 
    transfer(a, b, amount);

    cout <<"!!! UPDATED BALANCE !!!"<<endl;
    cout << "Account A: $" << a << endl;
    cout << "Account B: $" << b << endl;
      }  while (amount != 0);

    return 0;
}