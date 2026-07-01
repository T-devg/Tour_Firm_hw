#include "TravelAgency.h"
#include <cstring>

TravelAgency::TravelAgency()
{
    tours = nullptr;
    size = 0;
}

TravelAgency::~TravelAgency()
{
    delete[] tours;
}

void TravelAgency::addTour(const Tour& t)
{
    Tour* temp = new Tour[size + 1];
    for (int i = 0; i < size; i++)
        temp[i] = tours[i];

    temp[size] = t;
    delete[] tours;
    tours = temp;
    size++;
}

void TravelAgency::printAll() const
{
    for (int i = 0; i < size; i++)
        tours[i].print();
}

void TravelAgency::deleteTour(const char* name)
{
    int index = -1;

    for (int i = 0; i < size; i++)
    {
        if (strcmp(tours[i].getName(), name) == 0)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
        return;

    Tour* temp = new Tour[size - 1];

    int j = 0;

    for (int i = 0; i < size; i++)
    {
        if (i != index)
        {
            temp[j] = tours[i];
            j++;
        }
    }

    delete[] tours;

    tours = temp;
    size--;
}

void TravelAgency::search(const char* text) const
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(tours[i].getCountry(), text) == 0 ||
            strcmp(tours[i].getCity(), text) == 0)
        {
            tours[i].print();
        }
    }
}

void TravelAgency::sortByDirection()
{
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (strcmp(tours[i].getCountry(),
                       tours[j].getCountry()) > 0)
            {
                Tour t = tours[i];
                tours[i] = tours[j];
                tours[j] = t;
            }
}

void TravelAgency::sortByTravelCost()
{
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (tours[i].getTravelCost() >
                tours[j].getTravelCost())
            {
                Tour t = tours[i];
                tours[i] = tours[j];
                tours[j] = t;
            }
}