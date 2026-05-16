#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string filePath;
    ifstream file;

    // Retry mechanism for opening file
    while (true) {
        cout << "Enter file path (or type EXIT to quit): ";
        getline(cin, filePath);

        if (filePath == "EXIT") {
            cout << "Program terminated." << endl;
            return 0;
        }

        file.open(filePath);

        if (file.is_open()) {
            cout << "File opened successfully!\n" << endl;
            break;
        } else {
            cout << "Error: File not found or cannot be opened.\n";
        }
    }

    string line;
    int lineNumber = 0;
    int validLines = 0;
    int invalidLines = 0;

    double totalSum = 0;

    // Process file line-by-line
    while (getline(file, line)) {
        lineNumber++;

        stringstream ss(line);
        double num;
        double lineSum = 0;
        int count = 0;
        bool corrupted = false;

        string token;

        // Read each value from line
        while (ss >> token) {
            stringstream check(token);

            // Validate numeric data
            if (check >> num && check.eof()) {
                lineSum += num;
                totalSum += num;
                count++;
            } else {
                corrupted = true;
                break;
            }
        }

        // Handle corrupted line
        if (corrupted || count == 0) {
            cout << "Invalid data at line " << lineNumber
                 << ": " << line << endl;
            invalidLines++;
            continue;
        }

        // Calculate average
        double average = lineSum / count;

        cout << "Line " << lineNumber
             << " -> Sum = " << lineSum
             << ", Average = " << average << endl;

        validLines++;
    }

    file.close();

    // Final Report
    cout << "\n===== REPORT =====" << endl;
    cout << "Valid lines   : " << validLines << endl;
    cout << "Invalid lines : " << invalidLines << endl;
    cout << "Total Sum     : " << totalSum << endl;

    return 0;
}
