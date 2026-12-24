#include"pomocnicze.h"

bool czy_dziennik_jest_pusty(const proba* dziennik)
{
    if (dziennik == NULL)
    {
        return true;
    }
    return false;
}

proba* zwolnij_dziennik(proba* dziennik)
{
    proba* adres_elementu_listy = dziennik;
    while(adres_elementu_listy != NULL)
    {
        proba* adres_nastepnego_elementu_listy = adres_elementu_listy->next;
        free(adres_elementu_listy);
        adres_elementu_listy = adres_nastepnego_elementu_listy;
    }
    return NULL;
}

void czyszczenie_bufora(void)
{
    while(getchar() != '\n');
}

int sprawdzenie_poprawnego_wczytania_wartosci(int poprawnawartosc)
{
    if (poprawnawartosc != 1)
    {
        return 0;
    }
    return 1;
}
