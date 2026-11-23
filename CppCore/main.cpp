#include <iostream>
#include <iomanip>
#include <cctype>
#include <vector>
using namespace std;

#include "Guild.h"
#include "Player.h"

int main(void){
    string newPlayerName;
    string newGuildName;

    cout << "Enter the name of your player: ";
    getline(cin, newPlayerName);

    cout << "Enter the name of your guild: ";
    getline(cin, newGuildName);

    Player player(newPlayerName);

    Guild guild(newGuildName, player);

    guild.displayGuildInfo();

    return 0;
}