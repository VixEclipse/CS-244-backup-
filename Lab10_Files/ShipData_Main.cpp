#include "CargoShip.h"
#include "CruiseShip.h"
#include "Ship.h"
#include <iostream>

using namespace std;

int main()
{
    // Making 3 dynamically allocated objects
    Ship *portShips[3] =
        {
            new Ship("Titanic", "1912"),
            new CruiseShip(10000, "Cruise_1", "1990"),
            new CargoShip(200000, "Cargo_2", "2001")
        };

    // Displaying data for each object
    // for (int i = 0; i <= 2; i++)
    // {
    //     cout << "Ship #" << (i + 1) << "'s data:\n";
    //     portShips[i]->print();
    //     cout << endl; 
    // }
    cout << "Ship #" << (0) << "'s data:\n";
    portShips[0]->print();
    cout << endl; 

    cout << "Ship #" << (1) << "'s data:\n";
    portShips[1]->print();
    cout << endl; 

    cout << "Ship #" << (2) << "'s data:\n";
    portShips[2]->print();
    cout << endl; 

    return 0;
}