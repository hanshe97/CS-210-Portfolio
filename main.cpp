//
//  main.cpp
//  CS210_Project_Three_Input_Flie.txt
//
//  Created by Hannah Sherrill on 6/18/26.
//

#include <iostream>
#include <string>
#include "ItemTracker.h"

using namespace std;

int main() {
    // 1. Initialize class and load the input file
    ItemTracker tracker("CS210_Project_Three_Input_File.txt");
    
    int menuChoice = 0;
    string userItem;

    // 2. Main Menu Loop
    while (menuChoice != 4) {
        cout << "\n----- Corner Grocer Menu -----" << endl;
        cout << "1. Look up an item frequency" << endl;
        cout << "2. Print all item frequencies" << endl;
        cout << "3. Print item histogram" << endl;
        cout << "4. Exit program" << endl;
        cout << "Enter your choice (1-4): ";

        // User input validation
        if (!(cin >> menuChoice)) {
            cout << "Please enter a valid number (1-4)." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (menuChoice) {
            case 1:
                cout << "Enter the item name: ";
                cin >> userItem;
                cout << userItem << ": " << tracker.getFrequency(userItem) << endl;
                break;
            case 2:
                tracker.printAllFrequencies();
                break;
            case 3:
                tracker.printHistogram();
                break;
            case 4:
                cout << "Program exited. Backup saved to frequency.dat." << endl;
                break;
            default:
                cout << "Invalid selection. Please try again." << endl;
        }
    }

    return 0;
}
