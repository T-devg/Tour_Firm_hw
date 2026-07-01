//
// Created by Ольга on 01.07.2026.
//

#include "Tour.h"
#include <iostream>
#include <cstring>
using namespace std;

Tour::Tour() {
    name = new char[10];
    strcpy(name, "Undefined");
    country = new char[10];
    strcpy(country, "Undefined");
    city = new char[10];
    strcpy(city, "Undefined");
    food = new char[10];
    strcpy(food, "Undefined");
    pricePerDay = 0;
    days = 0;
    travelCost = 0;
}

Tour::Tour(const char *name, const char *country, const char *city, double pricePerDay, int days, const char *food,
    double travelCost) {
    this->name = new char[strlen(name) + 1];
    strcpy(this->name, name);
    this->country = new char[strlen(country) + 1];
    strcpy(this->country, country);
    this->city = new char[strlen(city) + 1];
    strcpy(this->city, city);
    this->food = new char[strlen(food) + 1];
    strcpy(this->food, food);
    this->pricePerDay = pricePerDay;
    this->days = days;
    this->travelCost = travelCost;
}

Tour::~Tour() {
    delete[] name;
    delete[] country;
    delete[] city;
    delete[] food;
}

Tour::Tour(const Tour &obj) {
    this->name = new char[strlen(obj.name) + 1];
    strcpy(this->name, obj.name);
    this->country = new char[strlen(obj.country) + 1];
    strcpy(this->country, obj.country);
    this->city = new char[strlen(obj.city) + 1];
    strcpy(this->city, obj.city);
    this->food = new char[strlen(obj.food) + 1];
    strcpy(this->food, obj.food);
    this->pricePerDay = obj.pricePerDay;
    this->days = obj.days;
    this->travelCost = obj.travelCost;
}

Tour & Tour::operator=(const Tour &obj) {
    if (this != &obj) {
        delete[] name;
        delete[] country;
        delete[] city;
        delete[] food;

        name = new char[strlen(obj.name) + 1];
        strcpy(this->name, obj.name);
        this->country = new char[strlen(obj.country) + 1];
        strcpy(this->country, obj.country);
        this->city = new char[strlen(obj.city) + 1];
        strcpy(this->city, obj.city);
        this->food = new char[strlen(obj.food) + 1];
        strcpy(this->food, obj.food);
        this->pricePerDay = obj.pricePerDay;
        this->days = obj.days;
        this->travelCost = obj.travelCost;

        return *this;
    }
}
//GET
const char* Tour::getName() const
{
    return name;
}

const char* Tour::getCountry() const
{
    return country;
}

const char* Tour::getCity() const
{
    return city;
}

double Tour::getPricePerDay() const
{
    return pricePerDay;
}

int Tour::getDays() const
{
    return days;
}

const char* Tour::getFood() const
{
    return food;
}

double Tour::getTravelCost() const
{
    return travelCost;
}

//SET
void Tour::setName(const char* n)
{
    delete[] name;
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

void Tour::setCountry(const char* c)
{
    delete[] country;
    country = new char[strlen(c) + 1];
    strcpy(country, c);
}

void Tour::setCity(const char* c)
{
    delete[] city;
    city = new char[strlen(c) + 1];
    strcpy(city, c);
}

void Tour::setFood(const char* f)
{
    delete[] food;
    food = new char[strlen(f) + 1];
    strcpy(food, f);
}


void Tour::print() const {
    cout << "Name: " << name << endl;
    cout << "Country: " << country << endl;
    cout << "City: " << city << endl;
    cout << "Food: " << food << endl;
    cout << "Price Per Day: " << pricePerDay << endl;
    cout << "Days: " << days << endl;
    cout << "Travel Cost: " << travelCost << endl;
    cout << endl;
}
