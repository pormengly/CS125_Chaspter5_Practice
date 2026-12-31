#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void showMenu() {
    cout << endl;
    cout << "1. Fried rice $2.50" << endl;
    cout << "2. Noodle soup $2.00" << endl;
    cout << "3. Iced coffee $1.50" << endl;
    cout << "4. Water $0.50" << endl;
    cout << "0. Finish order" << endl;
}

string getName(int choice) {
    if (choice == 1) {
        return "Fried rice";
    } else if (choice == 2) {
        return "Noodle soup";
    } else if (choice == 3) {
        return "Iced coffee";
    } else if (choice == 4) {
        return "Water";
    }
     return "Unknown";
}

double getPrice(int choice) {
    if (choice == 1) {
        return 2.50;
    } else if (choice == 2) {
        return 2.00;
    } else if (choice == 3) {
        return 1.50;
    } else if (choice == 4) {
        return 0.50;
    }
    return 0;
}

double lineTotal(double price, int qty) {
    double result = price*qty;
    return result;
}

void applyMemberDiscount(double &total, double rate = 0.10) {
    double discount = total*rate;
    total = total - discount;
}

double toRiel(double usd, int rate = 4000) {
    double riel = usd*rate;
    return riel;
}

void printReceipt(string name, double total, double paid) {
    double change = paid - total;

    cout << endl;
    cout << "====== Receipt ======" << endl;
    cout << "Customer: " << name << endl;
    cout << "Total: $" << total;
    cout << " (" << toRiel(total) << " riel)" << endl;
    cout << "Paid: $" << paid << endl;
    cout << "Change: $" << change;
    cout << " (" << toRiel(change) << " riel)" << endl;
    cout << "=====================" << endl;
}

int main() {
    string name;
    int choice;
    int qty;
    double total = 0;
    double paid = 0;
    char member;

    cout << fixed << setprecision(2);

    cout << "Customer name: ";
    getline(cin, name);

    do {
        showMenu();
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
            case 2:
            case 3:
            case 4:
                cout << "Qty: ";
                cin >> qty;
                {
                    double amount = lineTotal(getPrice(choice), qty);
                    cout << getName(choice) << " x" << qty << " = $" << amount << endl;
                    total = total + amount;
                }
                break;
            case 0:
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 0);

    cout << "Subtotal: $" << total << endl;
    cout << "Club member?(y/n): ";
    cin >> member;

    if (member == 'y') {
        applyMemberDiscount(total);
        cout << "Total after 10% discount: $";
    } else {
        cout << "Total: $";
    }
    cout << total << " (" << toRiel(total) << " riel)" << endl;

    cout << "Paid: $";
    while (cin >> paid && paid < total - 0.001) {
        cout << "Not enough. Paid: $";
    }

    printReceipt(name, total, paid);
    return 0;
}
