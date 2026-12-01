#ifndef ALCOHOL_H
#define ALCOHOL_H
#include "Liquid.h"

class Alcohol : public Liquid
{
private:
    double strength;
public:
    Alcohol();
    Alcohol(string n, double d, double s);
    void Init(string n, double d, double s);
    void Display() const;
    string toString() const;
    void setStrength(double s);
    double getStrength();
};
#endif
