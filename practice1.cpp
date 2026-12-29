#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void line(char symbol, int time) {
    for (int i = 0; i < time; i++) {
        cout << symbol;
    }
    cout << endl;
}

void banner(string title) {
    line('=', title.length());
    cout << title << endl;
    line('=', title.length());
}

int main() {
    string title;
    cout << "Enter title: ";
    getline(cin, title);
    banner(title);

    return 0;
}