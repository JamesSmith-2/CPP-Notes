#include <iostream>

using namespace std;
// ALL OF THIS IS ON PAGE 32 OF THE TEXTBOOK
/* 
This program computes the volume (in Liters) of a six pack of soda cans
and the total voume of a six-pack and a two-liter bottle
*/
int main ()
{

    int cans_per_pack = 6;
    const double CAN_VOLUME = 0.355; // Liters in a 12-ounce can
    double total_volume = cans_per_pack * CAN_VOLUME;

    cout << "A six-pack of 12-ounce cans contains "
    << total_volume << " liters." << endl;

    const double BOTTLE_VOLUME = 2; //Two- Liter Bottle

    total_volume = total_volume + BOTTLE_VOLUME;

    cout << "A six-pack and a two-liter bottle contains "
    << total_volume << " liters." << endl;

return 0;
}