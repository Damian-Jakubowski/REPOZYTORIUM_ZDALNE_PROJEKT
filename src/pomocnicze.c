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
        free(adres_elementu_listy->dane_proby.pomiary);
        adres_elementu_listy->dane_proby.pomiary = NULL;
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

int pobranie_numeru_proby(void)
{
    int numer;
    int poprawny_numer;
    do
    {
        printf("\nPodaj numer proby:");
        poprawny_numer = scanf("%d",&numer);
        if (!(sprawdzenie_poprawnego_wczytania_wartosci(poprawny_numer)))
        {
            printf("\nWprowadzono niepoprawny typ danych!\n");
            czyszczenie_bufora();
            continue;
        }
        else
        {
            if(numer < 1)
            {
                printf("\nNumer proby to dodatnia liczba calkowita!\n");
            }
            else
            {
                return numer;
            }
        }
    }
    while(1);
}

int pobranie_ilosci_pomiarow(void)
{
    int ilosc;
    int poprawna_ilosc;
    do
    {
        printf("\nPodaj ilosc pomiarow jaka chcesz wprowadzic:");
        poprawna_ilosc = scanf("%d",&ilosc);
        if (!(sprawdzenie_poprawnego_wczytania_wartosci(poprawna_ilosc)))
        {
            printf("\nWprowadzono niepoprawny typ danych!\n");
            czyszczenie_bufora();
            continue;
        }
        else
        {
            if(ilosc < 1)
            {
                printf("\nIlosc wprowadzanych pomiarow musi wynosic minumim 1!\n");
            }
            else
            {
                return ilosc;
            }
        }
    }
    while(1);
}