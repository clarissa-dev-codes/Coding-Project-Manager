#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void addNewProject() {
    string projectName;
    cout << "Enter the name of the new project: ";
    cin.ignore(); // Clear the input buffer
    getline(cin, projectName);

    ofstream outFile("projects.txt", ios::app);
    if (outFile.is_open()) {
        outFile << projectName << endl;
        outFile.close();
        cout << "Project '" << projectName << "' added successfully!" << endl;
    } else {
        cout << "Error opening file to add new project." << endl;
    }
}
