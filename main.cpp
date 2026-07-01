#include <iostream>
using namespace std;
#include "TravelAgency.h"

int main()
{
    TravelAgency agency;
    agency.addTour(
        Tour("Summer", "Turkey", "Antalya",
             2500, 7, "All Inclusive", 9000));

    agency.addTour(
        Tour("Vacation", "Egypt", "Hurghada",
             2200, 10, "Breakfast", 7000));

    agency.addTour(
        Tour("Europe", "France", "Paris",
             3500, 5, "Breakfast", 5000));

    agency.printAll();
    agency.search("Paris");
    agency.sortByDirection();
    agency.printAll();
    agency.sortByTravelCost();
    agency.printAll();
    agency.deleteTour("Summer");
    agency.printAll();

    return 0;
}