#ifndef CRUISESHIP_H
#define CRUISESHIP_H
#include "Ship.h"

using namespace std;

class CruiseShip : public Ship
{
    private:
        int maxPass;
    public:
        // Constructors
        CruiseShip()
        {
            maxPass = 0;
        }

        CruiseShip(int p, string n, string y)
        {
            maxPass = p;
            shipName = n;
            yearBuilt = y;
        }

        // Mutator
        void setMax(int p)
        {
            maxPass = p;
        }

        // Accessor
        int getMax()
        {
            return maxPass;
        }

        // Function
        string print()
        {
            cout << "Name: " << shipName << endl;
            cout << "Year Built: " << yearBuilt << endl;
            cout << "Maximum Passengers: " << maxPass << endl;

            return 0;
        }
};
#endif