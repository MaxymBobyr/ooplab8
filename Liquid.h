#ifndef LIQUID_H
#define LIQUID_H
#include <string>
using namespace std;

class Liquid
{
protected:
    string name;
    double density;
public:
    Liquid();
    Liquid(string n, double d);
    virtual ~Liquid();
    void Init(string n, double d);
    virtual void Display() const;
    virtual string toString() const;
    void setName(string n);
    void setDensity(double d);
    string getName();
    double getDensity();
};
#endif
