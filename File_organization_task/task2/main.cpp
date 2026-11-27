#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string fileName = "fruit.txt";

    ifstream inFile(fileName);
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    ofstream outFile(fileName, ios::out | ios::app);
    if (!outFile) {
        cerr << "Error opening file for appending!" << endl;
        return 1;
    }
    outFile << "Fresh Fruits" << endl;
    outFile.close();

    return 0;
}
