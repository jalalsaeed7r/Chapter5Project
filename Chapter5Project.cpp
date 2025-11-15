#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("LineUp.txt");
    if (!inputFile) {
        cout << "Error opening file." << endl;
        return 1;
    }

    string name, first, last;
    int count = 0;

    while (inputFile >> name) {
        if (count == 0) {
            first = last = name;
        }
        else {
            if (name < first) first = name;
            if (name > last) last = name;
        }
        count++;
    }

    cout << "Class size: " << count << endl;
    cout << "First student: " << first << endl;
    cout << "Last student: " << last << endl;

    inputFile.close();
    return 0;
}
