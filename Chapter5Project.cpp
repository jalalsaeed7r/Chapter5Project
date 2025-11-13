#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, 100);

    int target = dist(gen);
    int guess, attempts = 0;

    cout << "Guess the number (1-100):\n";
    while (true) {
        cin >> guess;
        if (!cin || guess < 1 || guess > 100) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Enter a number between 1 and 100:\n";
            continue;
        }
        attempts++;
        if (guess < target) cout << "Too low.\n";
        else if (guess > target) cout << "Too high.\n";
        else {
            cout << "Correct! You guessed it in " << attempts << " attempts.\n";
            break;
        }
    }
    return 0;
}
