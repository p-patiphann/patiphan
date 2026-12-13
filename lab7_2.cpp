#include <iostream>
using namespace std;

int main() {
    int num;
    int EvenCount = 0;
    int OddCount = 0;

    cout << "Enter an integer: ";
    cin >> num;

    while (num != 0) {
        if (num % 2 == 0) {
            EvenCount++;
        } else {
            OddCount++;
        }

        cout << "Enter an integer: ";
        cin >> num;
    }

    cout << "#Even numbers = " << EvenCount << endl;
    cout << "#Odd numbers = " << OddCount << endl;

    return 0;
}