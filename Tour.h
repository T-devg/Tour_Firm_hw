//
// Created by Ольга on 01.07.2026.
//

#ifndef TOUR_FIRM_HW_TOUR_H
#define TOUR_FIRM_HW_TOUR_H
#include <iostream>

class Tour {
    char* name;
    char* country;
    char* city;
    float pricePerDay;
    int days;
    char* food;
    float travelCost;

    public:
    Tour();
    Tour(const char* name,
         const char* country,
         const char* city,
         double pricePerDay,
         int days,
         const char* food,
         double travelCost);
    ~Tour();
    Tour(const Tour &obj); //obj-звідки копіювати COPYING CONSTRUCTOR
    Tour &operator=(const Tour &obj); //ASSIGNMENT OPERATOR

    const char* getName() const;
    const char* getCountry() const;
    const char* getCity() const;
    double getPricePerDay() const;
    int getDays() const;
    const char* getFood() const;
    double getTravelCost() const;
    void setName(const char* name);
    void setCountry(const char* country);
    void setCity(const char* city);
    void setPricePerDay(double price);
    void setDays(int days);
    void setFood(const char* food);
    void setTravelCost(double cost);

    void print() const;
};


#endif //TOUR_FIRM_HW_TOUR_H
