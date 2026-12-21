#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>
#include <map>
#include <string>

using namespace std;

// Tracks grocery items and the number of times each item appears.
class GroceryTracker {
public:
    // Read each item from the input file and build the frequency table.
    bool LoadItems(const string& fileName) {
        ifstream inputFile(fileName);
        if (!inputFile.is_open()) {
            return false;
        }

        string item;
        while (getline(inputFile, item)) {
            // Ignore empty lines so only item records are counted.
            if (!item.empty()) {
                ++itemFrequencies[item];
            }
        }

        inputFile.close();
        return true;
    }

    // Return the frequency of a requested item, ignoring letter case.
    int SearchItem(const string& requestedItem) const {
        const string searchKey = ToLower(requestedItem);

        for (const auto& entry : itemFrequencies) {
            if (ToLower(entry.first) == searchKey) {
                return entry.second;
            }
        }

        return 0;
    }

    // Display every item and its frequency.
    void PrintFrequencies() const {
        cout << "\nITEM FREQUENCIES\n";
        cout << "------------------------------\n";

        for (const auto& entry : itemFrequencies) {
            cout << entry.first << " " << entry.second << '\n';
        }
    }

    // Display a text histogram; one asterisk represents one purchase.
    void PrintHistogram() const {
        cout << "\nITEM HISTOGRAM\n";
        cout << "------------------------------\n";

        for (const auto& entry : itemFrequencies) {
            cout << entry.first << " " << string(entry.second, '*') << '\n';
        }
    }

    // Write the accumulated frequencies to the required backup file.
    bool SaveFrequencies(const string& fileName) const {
        ofstream outputFile(fileName);
        if (!outputFile.is_open()) {
            return false;
        }

        for (const auto& entry : itemFrequencies) {
            outputFile << entry.first << " " << entry.second << '\n';
        }

        outputFile.close();
        return true;
    }

private:
    map<string, int> itemFrequencies;

    // Convert text to lowercase for case-insensitive item searches.
    static string ToLower(string value) {
        transform(value.begin(), value.end(), value.begin(),
            [](unsigned char character) {
                return static_cast<char>(tolower(character));
            });
        return value;
    }
};

int main() {
    const string inputFileName = "CS210_Project_Three_Input_File.txt";
    const string backupFileName = "frequency.dat";

    GroceryTracker tracker;

    // Load the store's transaction records.
    if (!tracker.LoadItems(inputFileName)) {
        cerr << "Error: Could not open " << inputFileName << ".\n";
        cerr << "Place the input file in the program's working directory.\n";
        return 1;
    }

    // Create the backup automatically when the program starts.
    if (!tracker.SaveFrequencies(backupFileName)) {
        cerr << "Warning: Could not create " << backupFileName << ".\n";
    }

    cout << "====================================\n";
    cout << "          CORNER GROCER             \n";
    cout << "       GROCERY TRACKING SYSTEM      \n";
    cout << "====================================\n";

    string menuChoice;

    // Keep displaying the menu until the user chooses to exit.
    while (true) {
        cout << "\nMAIN MENU\n";
        cout << "1. Search for an item\n";
        cout << "2. Display all item frequencies\n";
        cout << "3. Display item histogram\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        getline(cin, menuChoice);

        if (menuChoice == "1") {
            string requestedItem;
            cout << "Enter the item to search for: ";
            getline(cin, requestedItem);

            const int frequency = tracker.SearchItem(requestedItem);
            cout << requestedItem << " was purchased "
                 << frequency << " time(s).\n";
        }
        else if (menuChoice == "2") {
            tracker.PrintFrequencies();
        }
        else if (menuChoice == "3") {
            tracker.PrintHistogram();
        }
        else if (menuChoice == "4") {
            cout << "Thank you for using Corner Grocer. Goodbye!\n";
            break;
        }
        else {
            cout << "Invalid selection. Please enter 1, 2, 3, or 4.\n";
        }
    }

    return 0;
}
