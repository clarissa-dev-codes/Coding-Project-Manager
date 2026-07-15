#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include "addNew.cpp" // Include the addNew.cpp file for adding new projects
#include "viewExisting.cpp" // Include the viewExisting.cpp file for viewing existing projects
#include "markComplete.cpp" // Include the markComplete.cpp file for marking projects as completed

using namespace std;

int main()
{
    int choice;
    
    cout << "Welcome to the Project Manager" << endl; 
    cout << "Please make a selection:" << endl;
    cout << "1. Add new project" << endl;
    cout << "2. View existing projects" << endl;
    cout << "3. Mark project as completed" << endl;
    cout << "4. Exit" << endl;
    cin >> choice;

    do
    {
        if (choice == 1) 
        {
            cout << "Adding new project..." << endl;
            cout << endl;
            system("cls"); // Clear the console (use "cls" for Windows)
            addNewProject(); 
            cout << endl << "Press Enter to return to the main menu..." << endl;
            std::this_thread::sleep_for(std::chrono::seconds(1)); // Wait for 1 second
            cin.ignore(); // Clear the input buffer
            cin.get(); // Wait for user to press Enter
            system("cls"); // Clear the console (use "cls" for Windows)
            main();
        } 
        else if (choice == 2) 
        {
            cout << "Viewing existing projects..." << endl;
            cout << endl;
            system("cls"); // Clear the console (use "cls" for Windows)
            viewExistingProjects();
            cout << endl << "Press Enter to return to the main menu..." << endl;
            std::this_thread::sleep_for(std::chrono::seconds(2)); // Wait for 2 seconds
            cin.ignore(); // Clear the input buffer
            cin.get(); // Wait for user to press Enter
            system("cls"); // Clear the console (use "cls" for Windows)
            main();
        } 
        else if (choice == 3) 
        {
            cout << "Marking project as completed..." << endl;
            cout << endl;
            system("cls"); // Clear the console (use "cls" for Windows)
            viewExistingProjects();
            cout << endl;
            markProjectAsCompleted();
            cout << endl << "Press Enter to return to the main menu..." << endl;
            std::this_thread::sleep_for(std::chrono::seconds(2)); // Wait for 2 seconds
            cin.ignore(); // Clear the input buffer
            cin.get(); // Wait for user to press Enter
            system("cls"); // Clear the console (use "cls" for Windows)
            main();
        }
        else if(choice == 4)
        {
            break;
        }
        else
        {
            cout << "Invalid selection. Please try again." << endl;
            system("cls"); // Clear the console (use "cls" for Windows)
            main();
        }
    }while(choice != 4);

    cout << "Closing window..." << endl;
    std::this_thread::sleep_for(std::chrono::seconds(2));
    exit(0);

}