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