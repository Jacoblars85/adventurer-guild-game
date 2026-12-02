#include <iostream>
#include <iomanip>
#include <cctype>
#include <vector>
using namespace std;

#include "Guild.h"
#include "Player.h"

int main(void) {
    string newPlayerName;
    string newGuildName;
    int choice;

    cout << "Are you wanting to create a new or continue with an existing guild?" << endl; 
    cout << "1: New Guild" << endl; 
    cout << "2: Existing Guild " << endl; 
    cin >> choice;

    if (choice == 1)
    {
        /* code */
    }
    else if (choice == 2)
    {
        /* code */
    }
    else
    {
        /* code */
    }
    
    
    

    cout << "Enter the name of your player: ";
    getline(cin, newPlayerName);

    cout << "Enter the name of your guild: ";
    getline(cin, newGuildName);

    Player player(newPlayerName);
    Guild guild(newGuildName, player);

    cout << endl;
    cout << "===== " << guild.getGuildName() << "'s Guild =====" << endl;
    cout << "1. View Guild Information" << endl;
    cout << "2. View Guild Buildings" << endl;
    cout << "3. Exit" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    cout << endl;

    switch (choice) {
    case 1:
        guild.displayGuildInfo();
        break;

    case 2:
        guild.displayBuildings();
        break;

    case 3:
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    default:
        cout << "Invalid choice. Please try again." << endl;
    }

    return 0;
}