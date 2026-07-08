#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void markProjectAsCompleted() {
    string projectName;
    cout << "Enter the name of the project to mark as completed: ";
    cin.ignore(); // Clear the input buffer
    getline(cin, projectName);

    ifstream inFile("projects.txt");
    ofstream tempFile("temp.txt");
    bool found = false;

    if (inFile.is_open() && tempFile.is_open()) {
        string line;
        while (getline(inFile, line)) {
            if (line == projectName) {
                found = true;
                cout << "Project '" << projectName << "' marked as completed!" << endl;
            } else {
                tempFile << line << endl; // Write other projects to temp file
            }
        }
        inFile.close();
        tempFile.close();

        if (found) {
            remove("projects.txt"); // Remove original file
            rename("temp.txt", "projects.txt"); // Rename temp file to original
        } else {
            cout << "Project '" << projectName << "' not found." << endl;
            remove("temp.txt"); // Remove temp file if project not found
        }
    } else {
        cout << "Error opening files." << endl;
    }
}