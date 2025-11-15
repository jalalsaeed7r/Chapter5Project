#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("People.txt");
    if (!inputFile) {
        cout << "Error opening file." << endl;
        return 1;
    }

    int year, population;
    while (inputFile >> year >> population) {
        cout << year << " ";
        for (int i = 0; i < population / 1000; i++) {
            cout << "*";
        }
        cout << endl;
    }

    inputFile.close();
    return 0;
}
