#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void viewExistingProjects() {
    ifstream inFile("projects.txt");
    if (inFile.is_open()) {
        string projectName;
        cout << "Existing Projects:" << endl;
        while (getline(inFile, projectName)) {
            cout << "- " << projectName << endl;
        }
        inFile.close();
    } else {
        cout << "Error opening file to view existing projects." << endl;
    }
}