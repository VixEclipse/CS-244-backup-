#ifndef CARGOSHIP_H
#define CARGOSHIP_H
#include "Ship.h"

using namespace std;

class CargoShip : public Ship
{
    private:
        int capacity;
    public:
        // Constructors
        CargoShip()
        {
            capacity = 0;
        }

        CargoShip(int c, string n, string y)
        {
            capacity = c;
            shipName = n;
            yearBuilt = y;
        }

        // Mutator
        void setCapacity(int c)
        {
            capacity = c;
        }

        // Accessor
        int getCapacity()
        {
            return capacity;
        }

        // Function
        string print()
        {
            cout << "Name: " << shipName << endl;
            cout << "Year Built: " << yearBuilt << endl;
            cout << "Cargo Capacity: " << capacity << "tonnes\n";

            return 0;
        }
};
#endif