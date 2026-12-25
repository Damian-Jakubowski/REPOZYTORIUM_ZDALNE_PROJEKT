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

wezel* dodawanie_proby(wezel* dziennik,int* liczba_prob)
{
    wezel* nowa_proba = malloc(sizeof(wezel));
    if(nowa_proba == NULL)
    {
        printf("\nBlad alokacji pamieci!\n");
        return dziennik;
    }
    int id = 1;
    if(!czy_dziennik_jest_pusty(dziennik))
    {
        wezel* element_listy = NULL;
        for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
        {
            if(element_listy->dane_proby.numer_proby == id)
            {
                id++;
                continue;
            }
            break;
        }
    }
    nowa_proba->dane_proby.numer_proby = id;
    pobranie_nazwy_lazika(nowa_proba->dane_proby.nazwa_lazika);
    pobranie_nazwy_odcinka_testowego(nowa_proba->dane_proby.nazwa_odcinka_testowego);
    nowa_proba->dane_proby.pomiary = NULL;
    nowa_proba->dane_proby.liczba_pomiarow = 0;
    nowa_proba->next = NULL;
    *liczba_prob += 1;
    if(czy_dziennik_jest_pusty(dziennik))
    {
        printf("\nPomyslnie dodano nowa probe i przydzielono jej numer id: %d\n",nowa_proba->dane_proby.numer_proby);
        return nowa_proba;
    }
    wezel* element_listy = NULL;
    for(element_listy = dziennik;element_listy->next != NULL;element_listy = element_listy->next)
    {
        continue;
    }
    element_listy->next = nowa_proba;
    printf("\nPomyslnie dodano nowa probe i przydzielono jej numer id: %d\n",nowa_proba->dane_proby.numer_proby);
    return dziennik;
} 

int wyswietl_dziennik(wezel* dziennik,int liczba_prob)
{
    if(czy_dziennik_jest_pusty(dziennik))
        {
            printf("\nOperacja nieudana - dziennik prob jest pusty!\n");
            return 0;
        }
    wezel* element_listy = NULL;
    printf("\n==============================DZIENNIK PROB==============================");
    for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
        {
            printf("\n-------------------------------------------------------------------------\n\n");
            printf("Numer proby: %d\n",element_listy->dane_proby.numer_proby);
            printf("Nazwa lazika: %s\n",element_listy->dane_proby.nazwa_lazika);
            printf("Nazwa odcinka testowego: %s\n",element_listy->dane_proby.nazwa_odcinka_testowego);
            if (element_listy->dane_proby.liczba_pomiarow == 0)
            {
                printf("Pomiary: BRAK\n");
                printf("\n-------------------------------------------------------------------------");
            }
            else
            {
                printf("Pomiary: ");
                for(int i = 0;i < element_listy->dane_proby.liczba_pomiarow; i++)
                {
                    printf("%d",element_listy->dane_proby.pomiary[i]);
                }
                printf("\n");
                printf("Liczba pomiarow: %d\n",element_listy->dane_proby.liczba_pomiarow);
                printf("\n-------------------------------------------------------------------------");
            }
        }
        printf("\nLACZNA LICZBA PROB: %d",liczba_prob);
        printf("\n=========================================================================\n");
    return 1;
}
