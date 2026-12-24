#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#define MINIMALNY_PROCENT_NALADOWANIA_AKUMULATORA 0
#define MAKSYMALNY_PROCENT_NALADOWANIA_AKUMULATORA 100

/*----------DEFINICJA STRUKTURY-----------*/

typedef struct proba
{
    int numer_proby;
    char nazwa_lazika[61];
    char nazwa_odcinka_testowego[81];
    int *pomiary;
    int liczba_pomiarow;
    struct proba *next;
}proba;

/*-----------------------------------------PROTOTYPY FUNKCJI--------------------------------------------------*/

/*---------------FUNKCJE POMOCNICZE------------------*/

void czyszczenie_bufora(void);
proba* zwolnij_dziennik(proba* dziennik);
bool czy_dziennik_jest_pusty(const proba* dziennik);
int sprawdzenie_poprawnego_wczytania_wartosci(int poprawnawartosc);

/*------------------FUNKCJE WYSWIETLAJACE------------*/

void menu(void);
int wybor_operacji_menu(void);


/*-----------------FUNCKJA DODAWANIE----------------*/

proba* dodawanie_proby(proba* dziennik);
void pobranie_nazwy_lazika(char *nazwa_lazika);
void pobranie_nazwy_odcinka_testowego(char *nazwa_odcinka);


/*-----------GLOWNA FUNCKJA MAIN-----------*/

int main()
{
    proba *dziennik_prob = NULL;
     int operacja;
    do
    {
        operacja = wybor_operacji_menu();
        switch(operacja)
        {
        default:
            printf("\nPodano nieprawidlowy typ danych!\n");
            break;
        case 1: 
        czyszczenie_bufora();
        dziennik_prob = dodawanie_proby(dziennik_prob);           
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
        if(!czy_dziennik_jest_pusty(dziennik_prob))
            {
                printf("\nDZIENNIK PROB ZOSTAL ZWOLNIONY!\n");
                dziennik_prob = zwolnij_dziennik(dziennik_prob);
            }
            printf("\nDOWIDZENIA!\n");
            break;    
        }
    }
    while(operacja != 8);
    return 0;
}


/*-----------------------------------IMPLEMENTACJA FUNKCJI-------------------------------*/


/*-----------------FUNKCJE POMOCNICZE-----------------*/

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

/*-----------------FUNKCJE WYSWIETLAJACE---------------------*/

void menu(void)
{
    printf("\n==================!DZIENNIK PROB LAZIKOW!===================\n");
    printf("======================WYBIERZ OPERACJE======================\n\n");
    printf("1 - DODAJ PROBE\n");
    printf("2 - WYSWIETL DZIENNIK PROB\n");
    printf("3 - WYSZUKIWANIE PROB\n");
    printf("4 - EDYCJA PROBY\n");
    printf("5 - USUWANIE PROB\n");
    printf("6 - FILTROWANIE PROB\n");
    printf("7 - ODCZYT/ZAPIS Z/DO PLIKU\n");
    printf("8 - ZAKONCZ PROGRAM \n");
    printf("\n===========================================================\n\n");
}

int wybor_operacji_menu(void)
{
    int operacja;
    int poprawna_operacja;
    do
    {
        menu();
        printf("Wybierz operacje:");
        poprawna_operacja = scanf("%d",&operacja);
        if (!(sprawdzenie_poprawnego_wczytania_wartosci(poprawna_operacja)))
        {
            printf("\nWprowadzono niepoprawny typ danych!\n");
            czyszczenie_bufora();
            continue;
        }
        else
        {
            if(operacja < 1 || operacja > 8)
            {
                printf("\nWprowadzono wartosc spoza zakresu 1-6!\n");
                czyszczenie_bufora();
            }
            else
            {
                printf("\nWybrano operacje: %d\n",operacja);
                return operacja;
            }
        }
    }
    while(1);
}

/*-----------------FUNCKJA DODAWANIE----------------*/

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
        proba* element_listy = dziennik;
        for(element_listy;element_listy != NULL;element_listy = element_listy->next)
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
    proba* element_listy = dziennik;
    for(element_listy;element_listy->next != NULL;element_listy = element_listy->next)
    {
        continue;
    }
    printf("\nPomyslnie dodano nowa probe i przydzielono jej numer id: %d\n",nowa_proba->numer_proby);
    element_listy->next = nowa_proba;
    return dziennik;
}  



