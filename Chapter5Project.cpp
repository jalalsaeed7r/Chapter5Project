#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int startSize, days;
    double dailyIncrease;

    // Input validation
    cout << "Enter starting population size (>=2): ";
    cin >> startSize;
    while (startSize < 2) {
        cout << "Invalid. Enter starting population size (>=2): ";
        cin >> startSize;
    }

    cout << "Enter daily increase percentage (>=0): ";
    cin >> dailyIncrease;
    while (dailyIncrease < 0) {
        cout << "Invalid. Enter daily increase percentage (>=0): ";
        cin >> dailyIncrease;
    }

    cout << "Enter number of days (>=1): ";
    cin >> days;
    while (days < 1) {
        cout << "Invalid. Enter number of days (>=1): ";
        cin >> days;
    }

    cout << fixed << setprecision(2);
    double population = startSize;
    cout << "\nDay\tPopulation\n";
    for (int d = 1; d <= days; d++) {
        population += population * (dailyIncrease / 100.0);
        cout << d << "\t" << population << endl;
    }
    return 0;
}
