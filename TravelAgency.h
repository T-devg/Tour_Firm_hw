//
// Created by Ольга on 01.07.2026.
//

#ifndef TOUR_FIRM_HW_TRAVELAGENCY_H
#define TOUR_FIRM_HW_TRAVELAGENCY_H

#include "Tour.h"
class TravelAgency {
    Tour* tours;
    int size;

public:
    TravelAgency();
    ~TravelAgency();

    void addTour(const Tour& t);
    void printAll() const;
    void deleteTour(const char* name);
    void search(const char* text) const;
    void sortByDirection();
    void sortByTravelCost();
};


#endif //TOUR_FIRM_HW_TRAVELAGENCY_H
