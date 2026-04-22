#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    map<string, vector<string>> dir;
    int choice;
    string folder, file;

    do {
        cout << "\n1. Add Folder\n2. Add File\n3. Display\n4. Exit\nEnter choice: ";
        cin >> choice;

        switch(choice) {
        case 1:
            cout << "Enter folder name: ";
            cin >> folder;
            dir[folder]; // creates folder (empty vector)
            break;

        case 2:
            cout << "Enter folder name: ";
            cin >> folder;
            if(dir.find(folder) != dir.end()) {
                cout << "Enter file name: ";
                cin >> file;
                dir[folder].push_back(file);
            } else {
                cout << "Folder not found!\n";
            }
            break;

        case 3:
            cout << "\nDirectory Contents:\n";
            for(auto it = dir.begin(); it != dir.end(); ++it) {
                cout << it->first << ":\n";
                for(auto f : it->second)
                    cout << "  - " << f << endl;
            }
            break;

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}
