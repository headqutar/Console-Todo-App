// C++ Console Todo.cpp : This file contains the 'main' function. Program execution begins and ends there.

/* color codes:
    0 = Black
    1 = Blue
    2 = Green
    3 = Cyan
    4 = Red
    5 = Purple
    6 = Yellow
    7 = White (default)
*/

#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

struct Task {
    string name;
    bool completion = false;
};



void print(string message, int color) { //rather than do cout all the time, this makes it simpler.
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    SetConsoleTextAttribute(hConsole, color); // set color
    cout << message << "\n";
    SetConsoleTextAttribute(hConsole, 7); // reset to default (important)
}



void print(string message) { //function to easily print out text
    std::cout << message << "\n";

}



string promptInput() { //gathers and returns user input
    string input;
    cin >> input;
    return input;
}

void openListSelector() { //opens the menu that allows the user to choose a list to open up
    


}



void openMainMenu() { //main menu directory
    print("CONSOLE TODO APP", 4);
    print("1 - View Lists");
    print("2 - List Manager");
    print("3 - Exit Application");
    print("");
    print("Please type the number corresponding to your desired action:");
    string input = promptInput();
    if (input == "1") { //this directs the user to the other menus
        

    }
    else if (input == "2") {

    }
    else if (input == "3") {

    }
    else {

    }
}







int main()
{
    openMainMenu();
    
}

