#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

int main() {
    const int SIZE = 5;
    int values[SIZE];

    // Generate five random values from 1 through 100.
    srand(static_cast<unsigned int>(time(nullptr)));
    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % 100 + 1;
    }

    // Start both results with a value that is actually in the array.
    int smallest = values[0];
    int largest = values[0];

    for (int i = 0; i < SIZE; i++) {
        if (values[i] < smallest) {
            smallest = values[i];
        }
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i];
        if (i < SIZE - 1) {
            cout << ", ";
        }
    }

    cout << "\nSmallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}
