#include "edycja.h"

void pobranie_nowej_nazwy_lazika(char *nazwa_lazika)
{
    do
    {
        char nazwa_lazika_tab[MAKSYMALNA_DLUGOSC_NAZWY_LAZIKA];
        int wczytanie_wartosci;
        int ostatni_wczytany_znak;
        nazwa_lazika_tab[0] = '\0';
        printf("\nPodaj nowa nazwe lazika {Maksymalnie 60 znakow!}:");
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
            printf("\nNowa nazwa jest zbyt dluga!\n");
            czyszczenie_bufora();
            continue;
        }
        printf("\nNowa nazwa zostala zaakceptowana!\n");
        strcpy(nazwa_lazika,nazwa_lazika_tab);
        break;
    } while (1);
}

int zmiana_nazwy_lazika(wezel* dziennik)
{
    int numer = pobranie_numeru_proby();
    wezel* element_listy;
    int licznik = 0;
    for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
    {
        if(element_listy->dane_proby.numer_proby != numer)
        {
            continue;
        }
        licznik += 1;
        break;
    }
    if(licznik == 1)
    {
        char stara_nazwa[MAKSYMALNA_DLUGOSC_NAZWY_LAZIKA];
        strcpy(stara_nazwa,element_listy->dane_proby.nazwa_lazika);
        czyszczenie_bufora();
        pobranie_nowej_nazwy_lazika(element_listy->dane_proby.nazwa_lazika);
        printf("\nOperacja wykonana pomyslnie!\n");
        printf("\nPODSUMOWANIE:\n");
        printf("Stara nazwa: %s\n",stara_nazwa);
        printf("Nowa nazwa: %s\n",element_listy->dane_proby.nazwa_lazika);
        printf("Numer edytowanej proby: %d\n",numer);
        return 1;
    }
    printf("\nNie odnaleziono proby o wskazanym numerze! {%d}\n",numer);
    return 0;
}

void pobranie_nowej_nazwy_odcinka_testowego(char *nazwa_odcinka)
{
    do
    {
        char nazwa_odcinka_tab[MAKSYMALNA_DLUGOSC_NAZWY_ODCINKA_TESTOWEGO];
        int wczytanie_wartosci;
        int ostatni_wczytany_znak;
        nazwa_odcinka_tab[0] = '\0';
        printf("\nPodaj nowa nazwe odcinka {Maksymalnie 80 znakow!}:");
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
            printf("\nNowa nazwa jest zbyt dluga!\n");
            czyszczenie_bufora();
            continue;
        }
        printf("\nNowa nazwa zostala zaakceptowana!\n");
        strcpy(nazwa_odcinka,nazwa_odcinka_tab);
        break;
    } while (1);
}

int zmiana_nazwy_odcinka_testowego(wezel* dziennik)
{
    int numer = pobranie_numeru_proby();
    wezel* element_listy;
    int licznik = 0;
    for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
    {
        if(element_listy->dane_proby.numer_proby != numer)
        {
            continue;
        }
        licznik += 1;
        break;
    }
    if(licznik == 1)
    {
        char stara_nazwa[MAKSYMALNA_DLUGOSC_NAZWY_ODCINKA_TESTOWEGO];
        strcpy(stara_nazwa,element_listy->dane_proby.nazwa_odcinka_testowego);
        czyszczenie_bufora();
        pobranie_nowej_nazwy_odcinka_testowego(element_listy->dane_proby.nazwa_odcinka_testowego);
        printf("\nOperacja wykonana pomyslnie!\n");
        printf("\nPODSUMOWANIE:\n");
        printf("Stara nazwa: %s\n",stara_nazwa);
        printf("Nowa nazwa: %s\n",element_listy->dane_proby.nazwa_odcinka_testowego);
        printf("Numer edytowanej proby: %d\n",numer);
        return 1;
    }
    printf("\nNie odnaleziono proby o wskazanym numerze! {%d}\n",numer);
    return 0;
}

wezel* dodaj_pomiar(wezel* dziennik)
{
    int numer = pobranie_numeru_proby();
    wezel* element_listy;
    int licznik = 0;
    for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
    {
        if(element_listy->dane_proby.numer_proby != numer)
        {
            continue;
        }
        licznik += 1;
        break;
    }
    if(licznik == 1)
    {
        int ilosc;
        ilosc = pobranie_ilosci_pomiarow();
        int tablica_z_pomiarami[ilosc];
        int numer_nowego_elementu = element_listy->dane_proby.liczba_pomiarow + 1;
        for (int i=0;i<ilosc;i++)
        {
            int pomiar;
            int poprawny_pomiar;
            do
            {
                printf("\nPodaj pomiar numer %d {wartosc z zakresu 0-100}:",numer_nowego_elementu+i);
                poprawny_pomiar = scanf("%d",&pomiar);
                if (!(sprawdzenie_poprawnego_wczytania_wartosci(poprawny_pomiar)))
                {
                    printf("\nWprowadzono niepoprawny typ danych!\n");
                    czyszczenie_bufora();
                    continue;
                }
                else
                {
                    if(pomiar < MINIMALNY_PROCENT_NALADOWANIA_AKUMULATORA || MAKSYMALNY_PROCENT_NALADOWANIA_AKUMULATORA < pomiar)
                    {
                        printf("\nWprowadzono wartosc spoza zakresu 1-100!\n");
                    }
                    else
                    {
                        tablica_z_pomiarami[i] = pomiar;
                        break;
                    }
                }
            }
            while(1);
        }
        size_t ilosc_elementow = (size_t) element_listy->dane_proby.liczba_pomiarow + (size_t) ilosc;
        int* tmyczasowa_tablica = realloc(element_listy->dane_proby.pomiary,ilosc_elementow*sizeof(int));
        if(!tmyczasowa_tablica)
        {
            printf("\nBlad alokacji pamieci!\n");
            return dziennik;
        }
        element_listy->dane_proby.pomiary = tmyczasowa_tablica;
        for(int i=0 ;i<ilosc ; i++)
        {
            element_listy->dane_proby.pomiary[element_listy->dane_proby.liczba_pomiarow] = tablica_z_pomiarami[i];
            element_listy->dane_proby.liczba_pomiarow += 1;
        }
        return dziennik;
    }
    printf("\nNie odnaleziono proby o wskazanym numerze! {%d}\n",numer);
    return dziennik;
}