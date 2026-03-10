#include <iostream>
#include "Vegetables.h"

using namespace Diet;

int main()
{
    setlocale(LC_ALL, "Russian");

    Salad* salad = new Salad("Простой салат");

    salad->AddVegetable(new Carrot(150.0, "Нантская", 20));
    salad->AddVegetable(new Tomato(200.0, "Красный", true));

    salad->ShowSaladInfo();

    delete salad;
    return 0;
}