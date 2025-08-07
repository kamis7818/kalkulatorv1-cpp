#include <iostream>
#include "kalkulatoradv.h"
using namespace std;

int main()
{
    Kalkulator k;

    while (true)
    {
        k.menu();
        k.wybierz();

        if (k.getWybor() == '5')
    break;

    }

    return 0;
}
