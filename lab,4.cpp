#include <iostream>
using namespace std;

int main() {
    int street;

    cout << "Enter your street number: ";
    cin >> street;

    cout << endl;

    if (street >= 1 && street <= 59) {
        cout << "Midtown" << endl;
        cout << "You're in Midtown Manhattan. Lots of business buildings here." << endl;
    }
    else if (street >= 60 && street <= 96) {
        cout << "Upper East/West Side" << endl;
        cout << "Classic residential area with museums and parks." << endl;
    }
    else if (street >= 97 && street <= 145) {
        cout << "Harlem" << endl;
        cout << "Harlem has a rich musical and cultural history!" << endl;
    }
    else if (street >= 146 && street <= 220) {
        cout << "Washington Heights" << endl;
        cout << "Home of great Dominican food and amazing views." << endl;
    }
    else {
        cout << "Train doesn't go that far into NYC!" << endl;
        cout << "Please enter a street number within city limits." << endl;
    }

    return 0;
}