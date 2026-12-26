#include "wyswietlanie.h"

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
                printf("\nWprowadzono wartosc spoza zakresu 1-8!\n");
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

int wyswietl_dziennik(const wezel* dziennik,int liczba_prob)
{
    if(czy_dziennik_jest_pusty(dziennik))
        {
            printf("\nOperacja nieudana - dziennik prob jest pusty!\n");
            return 0;
        }
    const wezel* element_listy = NULL;
    printf("\n============================!DZIENNIK PROB!============================");
    for(element_listy = dziennik;element_listy != NULL;element_listy = element_listy->next)
        {
            printf("\n-----------------------------------------------------------------------\n\n");
            printf("Numer proby: %d\n",element_listy->dane_proby.numer_proby);
            printf("Nazwa lazika: %s\n",element_listy->dane_proby.nazwa_lazika);
            printf("Nazwa odcinka testowego: %s\n",element_listy->dane_proby.nazwa_odcinka_testowego);
            if (element_listy->dane_proby.liczba_pomiarow == 0)
            {
                printf("Pomiary: BRAK\n");
                printf("\n-----------------------------------------------------------------------");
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
                printf("\n-----------------------------------------------------------------------");
            }
        }
        printf("\nLACZNA LICZBA PROB: %d",liczba_prob);
        printf("\n=======================================================================\n");
    return 1;
}

void podmenu_wybor_trybu_edycji(void)
{
    printf("\n==================!TRYB EDYCJI!===================\n");
    printf("=================WYBIERZ OPERACJE=================\n\n");
    printf("1 - EDYTUJ NAZWE LAZIKA\n");
    printf("2 - EDYTUJ NAZWE ODCINKA TESTOWEGO\n");
    printf("3 - DODAJ POMIAR DO WYBRANEJ PROBY\n");
    printf("\n==================================================\n\n");
}

int wybor_trybu_edycji(void)
{
    int podoperacja;
    int poprawna_podoperacja;
    do
    {
        podmenu_wybor_trybu_edycji();
        printf("Wybierz operacje:");
        poprawna_podoperacja = scanf("%d",&podoperacja);
        if (!(sprawdzenie_poprawnego_wczytania_wartosci(poprawna_podoperacja)))
        {
            printf("\nWprowadzono niepoprawny typ danych!\n");
            czyszczenie_bufora();
            continue;
        }
        else
        {
            if(podoperacja < 1 || podoperacja > 3)
            {
                printf("\nWprowadzono wartosc spoza zakresu 1-3!\n");
                czyszczenie_bufora();
            }
            else
            {
                printf("\nWybrano operacje: %d\n",podoperacja);
                return podoperacja;
            }
        }
    }
    while(1);
}