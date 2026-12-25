#include "pomocnicze.h"

bool czy_dziennik_jest_pusty(const wezel* dziennik)
{
    if (dziennik == NULL)
    {
        return true;
    }
    return false;
}

wezel* zwolnij_dziennik(wezel* dziennik)
{
    wezel* adres_elementu_listy = dziennik;
    while(adres_elementu_listy != NULL)
    {
        wezel* adres_nastepnego_elementu_listy = adres_elementu_listy->next;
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
