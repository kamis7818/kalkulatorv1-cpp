#ifndef KALKULATORADV_H
#define KALKULATORADV_H

#include <iostream>
#include <string>
using namespace std;

class Kalkulator
{
    int x, y;
    char wybor;

    // Etykiety menu
    string Menu;
    string Dodawanie;
    string Odejmowanie;
    string Mnozenie;
    string Dzielenie;
    string Koniec;

public:

    Kalkulator(
        string menu = "Menu",
        string dod = "Dodawanie",
        string odej = "Odejmowanie",
        string mnoz = "Mnozenie",
        string dziel = "Dzielenie",
        string koniec = "Koniec");
        char getWybor(); // getter

    ~Kalkulator();

    void menu();
    void podaj();
    void dodaj();
    void odejmij();
    void pomnoz();
    void podziel();
    void wybierz();
    void koniec();
};

#endif
