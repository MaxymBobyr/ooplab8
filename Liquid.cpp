#include "Liquid.h"
#include <iostream>
using namespace std;

Liquid::Liquid()
{
    name = "water";
    density = 1.0;
}

Liquid::Liquid(string n, double d)
{
    Init(n, d);
}

Liquid::~Liquid()
{
}

void Liquid::Init(string n, double d)
{
    if (!n.empty() && d > 0)
    {
        name = n;
        density = d;
    }
}

void Liquid::Display() const
{
    cout << toString() << endl;
}

string Liquid::toString() const
{
    return "Рідина: " + name + "; щільність = " + to_string(density);
}

void Liquid::setName(string n)
{
    if (!n.empty())
    {
        name = n;
    }
}

void Liquid::setDensity(double d)
{
    if (d > 0)
    {
        density = d;
    }
}

string Liquid::getName()
{
    return name;
}

double Liquid::getDensity()
{
    return density;
}
