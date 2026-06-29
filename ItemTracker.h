//
//  ItemTracker.h
//  CS210_Project_Three_Input_Flie.txt
//
//  Created by Hannah Sherrill on 6/18/26.
//

#ifndef ITEM_TRACKER_H
#define ITEM_TRACKER_H

#include <map>
#include <string>

class ItemTracker {
private:
    // Private map to store item counts
    std::map<std::string, int> itemFrequencies;

    // Private method for internal data loading
    void loadData(std::string filename);

public:
    // Constructor: Loads file and backs up data immediately
    ItemTracker(std::string filename);

    // Menu Option 1: Search for an item
    int getFrequency(std::string item);

    // Menu Option 2: Print list with numbers
    void printAllFrequencies();

    // Menu Option 3: Print text-based histogram
    void printHistogram();

    // Utility: Create frequency.dat
    void createBackupFile(std::string filename);
};

#endif
