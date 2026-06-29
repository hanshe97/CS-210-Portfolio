//
//  ItemTracker.cpp
//  CS210_Project_Three_Input_Flie.txt
//
//  Created by Hannah Sherrill on 6/18/26.
//

#include "ItemTracker.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

// Constructor
ItemTracker::ItemTracker(string filename) {
    loadData(filename);
    createBackupFile("frequency.dat");
}

// Loads text records into the map
void ItemTracker::loadData(string filename) {
    ifstream inputFile(filename);
    string item;

    if (inputFile.is_open()) {
        while (inputFile >> item) {
            itemFrequencies[item]++;
        }
        inputFile.close();
    } else {
        cerr << "Error: Could not open " << filename << endl;
    }
}

// Option 1 logic: Search
int ItemTracker::getFrequency(string item) {
    if (itemFrequencies.count(item)) {
        return itemFrequencies.at(item);
    }
    return 0;
}

// Option 2 logic: Print List
void ItemTracker::printAllFrequencies() {
    cout << "\n--- Item Purchase Counts ---" << endl;
    for (auto const& [item, count] : itemFrequencies) {
        cout << item << " " << count << endl;
    }
}

// Option 3 logic: Histogram
void ItemTracker::printHistogram() {
    cout << "\n--- Item Histogram ---" << endl;
    for (auto const& [item, count] : itemFrequencies) {
        cout << left << setw(12) << item << " ";
        for (int i = 0; i < count; ++i) {
            cout << "*";
        }
        cout << endl;
    }
}

// Backup logic: Create frequency.dat
void ItemTracker::createBackupFile(string filename) {
    ofstream outFile(filename);
    if (outFile.is_open()) {
        for (auto const& [item, count] : itemFrequencies) {
            outFile << item << " " << count << endl;
        }
        outFile.close();
    }
}
