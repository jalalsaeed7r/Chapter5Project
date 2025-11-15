#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter size of pattern: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid size." << endl;
        return 1;
    }

    // Example: right triangle
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "+";
        }
        cout << endl;
    }

    // Example: square
    cout << "\nSquare pattern:\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << "#";
        }
        cout << endl;
    }

    return 0;
}
