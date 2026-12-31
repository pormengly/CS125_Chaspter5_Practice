#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double calcFare(double km, int minutes);
double calcFare(double km);
void addTip(double &fare, double tip = 0.50);
double toRiel(double usd, int rate = 4000);
void recordTrip(int &trips, double &spent, double fare);
void printTrip(const string &rider, double fare);
void printSummary(const string &rider, int trips, double spent);
void printPrice(double usd);                   
void printFareStart(double fare, bool tipped); 
bool askYes(const string &question);

double calcFare(double km, int minutes) {
    return calcFare(km) + 0.05 * minutes;
}

double calcFare(double km) {
    return 0.80 + 0.40 * km;
}

void addTip(double &fare, double tip) {
    fare += tip;
}

double toRiel(double usd, int rate) {
    return usd*rate;
}

void recordTrip(int &trips, double &spent, double fare) {
    trips++;
    spent += fare;
}

void printTrip(const string &rider, double fare) {
    printPrice(fare);
}

void printSummary(const string &rider, int trips, double spent) {
    cout << endl <<"Summary for " << rider << endl;
    cout << "Trips: " << trips << endl;
    cout << "Total spent: ";
    printPrice(spent);
}

void printPrice(double usd) {
    cout << fixed << setprecision(2) << "$" << usd;
    cout << setprecision(0) << " (" << toRiel(usd) << " riel)" << endl;
}

void printFareStart(double fare, bool tipped) {
    cout << "Fare: ";
    if (tipped) {
        cout << fixed << setprecision(2);
        cout << "$" << fare << " + tip $0.50 = ";
    }
}

bool askYes(const string &question) {
    char answer = 'n';
    cout << question << " (y/n): ";
    cin >> answer;
    return answer == 'y' || answer == 'Y';
}

int main() {

    int trips = 0;
    double spent = 0;
    string rider;

    cout << "Rider: ";
    getline(cin, rider);

    do {
        double km = 0;
        int minutes = 0;

        cout << endl << "Trip " << trips + 1 << endl;
        cout << "Distance (km): ";
        cin >> km;
        cout << "Minutes (0 if unknown): ";
        cin >> minutes;
        bool tipped = askYes("Add tip?");

        double fare;
        if (minutes == 0) {
            fare = calcFare(km);
        } else {
            fare = calcFare(km, minutes);
        }

        printFareStart(fare, tipped);
        if (tipped) {
            addTip(fare);
        }
        printTrip(rider, fare);
        recordTrip(trips, spent, fare);

    } while (askYes("Another trip?"));

    printSummary(rider, trips, spent);
    return 0;
}