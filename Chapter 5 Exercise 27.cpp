#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inputFile;
    inputFile.open("people.txt");

    if (!inputFile) {
        cout << "Error opening file! Make sure 'people.txt' is in the project directory." << endl;
        return 1;
    }

    cout << "PRAIRIEVILLE POPULATION GROWTH" << endl;
    cout << "(each * represents 1000 people)" << endl;

    int year = 1910;
    int population;

    while (inputFile >> population && year <= 2010) {
        cout << year << " ";

        int numAsterisks = population / 1000;
        for (int i = 0; i < numAsterisks; i++) {
            cout << "*";
        }
        cout << endl;

        year += 20;
    }

    inputFile.close();
    return 0;
}