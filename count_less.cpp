#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

int main() {
    const int SIZE = 10;
    int values[SIZE];

    // Generate ten random values from 1 through 100.
    srand(static_cast<unsigned int>(time(nullptr)));
    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % 100 + 1;
    }

    int target;
    cout << "Enter an integer target: ";
    cin >> target;

    int count = 0;
    for (int i = 0; i < SIZE; i++) {
        if (values[i] < target) {
            count++;
        }
    }

    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i];
        if (i < SIZE - 1) {
            cout << ", ";
        }
    }

    cout << "\nTarget: " << target << endl;
    cout << "Count below target: " << count << endl;

    return 0;
}
