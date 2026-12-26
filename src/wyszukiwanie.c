#include "wyszukiwanie.h"

int wyszukaj_po_numerze_proby(const wezel* dziennik)
{
    if(czy_dziennik_jest_pusty(dziennik))
    {
        printf("\nOperacja nieudana - dziennik prob jest pusty!\n");
        return 0;
    }
    int numer = pobranie_numeru_proby();
    const wezel* element_listy;
    int licznik = 0;
    for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
    {
        if(element_listy->dane_proby.numer_proby != numer)
        {
            continue;
        }
        printf("\n=======================!WYNIKI WYSZUKIWANIA!=======================");
        printf("\n-------------------------------------------------------------------\n\n");
            printf("Numer proby: %d\n",element_listy->dane_proby.numer_proby);
            printf("Nazwa lazika: %s\n",element_listy->dane_proby.nazwa_lazika);
            printf("Nazwa odcinka testowego: %s\n",element_listy->dane_proby.nazwa_odcinka_testowego);
            if (element_listy->dane_proby.liczba_pomiarow == 0)
            {
                printf("Pomiary: BRAK\n");
                printf("\n-------------------------------------------------------------------");
            }
            else
            {
                printf("Pomiary: ");
                for(int i = 0;i < element_listy->dane_proby.liczba_pomiarow; i++)
                {
                    if(i != element_listy->dane_proby.liczba_pomiarow - 1)
                    {
                        printf("%d,",element_listy->dane_proby.pomiary[i]);
                        continue;
                    }
                    printf("%d",element_listy->dane_proby.pomiary[i]);
                }
                printf("\n");
                printf("Liczba pomiarow: %d\n",element_listy->dane_proby.liczba_pomiarow);
                printf("\n-------------------------------------------------------------------");
            }
        printf("\n===================================================================\n");
        licznik += 1;
        break;
    }
    if(licznik == 1)
    {
        printf("\nOperacja wykonana pomyslnie!\n");
        return 1;
    }
    printf("\nNie odnaleziono proby o wskazanym numerze! {%d}\n",numer);
    return 1;
}