#include "Alcohol.h"
#include <iostream>
using namespace std;

Alcohol::Alcohol()
{
    strength = 0;
}

Alcohol::Alcohol(string n, double d, double s)
{
    Init(n, d, s);
}

void Alcohol::Init(string n, double d, double s)
{
    Liquid::Init(n, d);
    if (s >= 0 && s <= 100)
    {
        strength = s;
    }
}

void Alcohol::Display() const
{
    cout << toString() << endl;
}

string Alcohol::toString() const
{
    return Liquid::toString() + "; міцність = " + to_string(strength) + "%";
}

void Alcohol::setStrength(double s)
{
    if (s >= 0 && s <= 100)
    {
        strength = s;
    }
}

double Alcohol::getStrength()
{
    return strength;
}
