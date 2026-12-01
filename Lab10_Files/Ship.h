#ifndef SHIP_H
#define SHIP_H
#include <iostream>

using namespace std;

class Ship
{
    protected:
        string shipName;
        string yearBuilt;
    public:
        // Constructors
        Ship()
        {
            shipName = " ";
            yearBuilt = " ";
        }

        Ship(string n, string y)
        {
            shipName = n;
            yearBuilt = y;
        }

        // Mutators
        void setName(string n)
        {
            shipName = n;
        }        

        void setYear(string y)
        {
            yearBuilt = y;
        }

        // Accessors
        string getName()
        {
            return shipName;
        }

        string getYear()
        {
            return yearBuilt;
        }

        // Function
        virtual string print()
        {
            cout << "Name: " << shipName << endl;
            cout << "Year Built: " << yearBuilt << endl;

            return 0;
        }
    
};
#endif