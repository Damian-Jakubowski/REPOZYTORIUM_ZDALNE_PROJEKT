#include "dodawanie.h"

void pobranie_nazwy_lazika(char *nazwa_lazika)
{
    do
    {
        char nazwa_lazika_tab[61];
        int wczytanie_wartosci;
        int ostatni_wczytany_znak;
        nazwa_lazika_tab[0] = '\0';
        printf("\nPodaj nazwe lazika {Maksymalnie 60 znakow!}:");
        wczytanie_wartosci = scanf("%60[^\n]",nazwa_lazika_tab);
        ostatni_wczytany_znak = getchar();
        if (wczytanie_wartosci != 1 || nazwa_lazika_tab[0] == '\0') 
        {
            if(ostatni_wczytany_znak != '\n')
            {
                czyszczenie_bufora();
            }
            printf("\nPole nazwa nie moze byc puste!\n");
            continue;
        }
        if(ostatni_wczytany_znak != '\n' && ostatni_wczytany_znak != '\0')
        {
            printf("\nNazwa jest zbyt dluga!\n");
            czyszczenie_bufora();
            continue;
        }
        printf("\nNazwa zostala zaakceptowana!\n");
        strcpy(nazwa_lazika,nazwa_lazika_tab);
        break;
    } while (1);
}

void pobranie_nazwy_odcinka_testowego(char *nazwa_odcinka)
{
    char nazwa_odcinka_tab[81];
    nazwa_odcinka_tab[0] = '\0';
    int wczytanie_wartosci;
    int ostatni_wczytany_znak;
    do
    {
        printf("\nPodaj nazwe odcinka testowego {Maksymalnie 80 znakow!}:");
        wczytanie_wartosci = scanf("%80[^\n]",nazwa_odcinka_tab);
        ostatni_wczytany_znak = getchar();
        if (wczytanie_wartosci != 1 || nazwa_odcinka_tab[0] == '\0')
        {
            if(ostatni_wczytany_znak != '\n')
            {
                czyszczenie_bufora();
            }
            printf("\nPole nazwa nie moze byc puste!\n");
            continue;
        }
        if(ostatni_wczytany_znak != '\n' && ostatni_wczytany_znak != '\0')
        {
            printf("\nNazwa jest zbyt dluga!\n");
            czyszczenie_bufora();
            continue;
        }
        printf("\nNazwa zostala zaakceptowana!\n");
        strcpy(nazwa_odcinka,nazwa_odcinka_tab);
        break;
    } while (1);
}

proba* dodawanie_proby(proba* dziennik)
{
    proba* nowa_proba = malloc(sizeof(proba));
    if(nowa_proba == NULL)
    {
        perror("Blad alokacji pamieci!");
        return dziennik;
    }
    int id = 1;
    if(!czy_dziennik_jest_pusty(dziennik))
    {
        proba* element_listy = NULL;
        for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
        {
            if(element_listy->numer_proby == id)
            {
                id++;
                continue;
            }
            break;
        }
    }
    nowa_proba->numer_proby = id;
    pobranie_nazwy_lazika(nowa_proba->nazwa_lazika);
    pobranie_nazwy_odcinka_testowego(nowa_proba->nazwa_odcinka_testowego);
    nowa_proba->pomiary = NULL;
    nowa_proba->liczba_pomiarow = 0;
    nowa_proba->next = NULL;
    if(czy_dziennik_jest_pusty(dziennik))
    {
        printf("\nPomyslnie dodano nowa probe i przydzielono jej numer id: %d\n",nowa_proba->numer_proby);
        return nowa_proba;
    }
    proba* element_listy = NULL;
    for(element_listy = dziennik;element_listy->next != NULL;element_listy = element_listy->next)
    {
        continue;
    }
    printf("\nPomyslnie dodano nowa probe i przydzielono jej numer id: %d\n",nowa_proba->numer_proby);
    element_listy->next = nowa_proba;
    return dziennik;
}  
