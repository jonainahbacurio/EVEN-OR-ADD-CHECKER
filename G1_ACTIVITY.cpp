#include <iostream>
using namespace std;

int main() {
    int number;
    char choice;

    do {
        cout << "Enter a number: ";
        cin >> number;

        if (number % 2 == 0) {
            cout << "The number is Even." << endl;
        } else {
            cout << "The number is Odd." << endl;
        }

        cout << "Do you want to try again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
