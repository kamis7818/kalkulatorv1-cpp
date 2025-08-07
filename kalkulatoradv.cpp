#include <iostream>
#include <conio.h>
#include "kalkulatoradv.h"
using namespace std;

Kalkulator::Kalkulator(string menu, string dod, string odej, string mnoz, string dziel, string kon)
    : Menu(menu), Dodawanie(dod), Odejmowanie(odej), Mnozenie(mnoz), Dzielenie(dziel), Koniec(kon) {}

Kalkulator::~Kalkulator() {}

void Kalkulator::menu()
{
    cout << "\nMENU GLOWNE" << endl;
    cout << "-----------" << endl;
    cout << "1. Dodawanie" << endl;
    cout << "2. Odejmowanie" << endl;
    cout << "3. Mnozenie" << endl;
    cout << "4. Dzielenie" << endl;
    cout << "5. Koniec programu" << endl;
}

void Kalkulator::wybierz()
{
    cout << "\nWybierz opcje (1-5): ";
    wybor = getch(); // pobiera znak bez ENTER
    cout << wybor << endl; // pokazujemy co wybrano

    switch (wybor)
    {
    case '1':
        podaj();
        dodaj();
        break;
    case '2':
        podaj();
        odejmij();
        break;
    case '3':
        podaj();
        pomnoz();
        break;
    case '4':
        podaj();
        podziel();
        break;
    case '5':
        koniec();
        break;
    default:
        cout << "Nieprawidlowy wybor!" << endl;
    }
}

void Kalkulator::podaj()
{
    cout << "Podaj liczbe x: ";
    cin >> x;
    cout << "Podaj liczbe y: ";
    cin >> y;
}

void Kalkulator::dodaj()
{
    cout << "Suma = " << x + y << endl;
}

void Kalkulator::odejmij()
{
    cout << "Roznica = " << x - y << endl;
}

void Kalkulator::pomnoz()
{
    cout << "Iloczyn = " << x * y << endl;
}

void Kalkulator::podziel()
{
    if (y == 0)
        cout << "Blad: dzielenie przez zero!" << endl;
    else
        cout << "Iloraz = " << (float)x / y << endl;
}

void Kalkulator::koniec()
{
    cout << "Koniec programu." << endl;
}

char Kalkulator::getWybor()
{
    return wybor;
}
