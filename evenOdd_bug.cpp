// evenOdd_bug.cpp — debugging
// Kristoffer Carlino
// C++ CS 310
// Dr Robert Flowers

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: "
        cin >> number;                    // ERROR 1: missing semicolon on the line above

    if (number % 2 = 0) {             // ERROR 2: uses assignment (=) instead of comparison (==)
        cout << "The number is even." << endl;
    }
    else
        cout << "The number is odd." << endl;
}

return 0;
}
