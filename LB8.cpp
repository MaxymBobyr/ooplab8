#include <iostream>
#include "Alcohol.h"
#include <Windows.h>
using namespace std;

Liquid change(Liquid l)
{
    l.setName("Modified " + l.getName());
    l.setDensity(l.getDensity() + 0.1);
    return l;
}

void show(const Liquid& l)
{
    l.Display();
}

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    Alcohol a("Vodka", 0.96, 40);
    cout << "Початковий об'єкт:" << endl;
    show(a);
    Liquid base = change(a);
    cout << "Після функції з базовим типом:" << endl;
    base.Display();
    cout << "Підстановка:" << endl;
    show(base);
    show(a);
    a.setStrength(45);
    cout << "Після зміни міцностi:" << endl;
    show(a);
}
