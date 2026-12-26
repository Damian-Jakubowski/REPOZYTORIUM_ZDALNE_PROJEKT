#include "pomocnicze.h"
#include "wyswietlanie.h"
#include "dodawanie.h"
#include "wyszukiwanie.h"
#include "edycja.h"

/*----------DEFINICJA STRUKTURY-----------*/


/*-----------------------------------------PROTOTYPY FUNKCJI--------------------------------------------------*/

/*---------------FUNKCJE POMOCNICZE------------------*/



/*------------------FUNKCJE WYSWIETLAJACE------------*/



/*-----------------FUNCKJA DODAWANIE----------------*/



/*-----------------FUNCKJA WYSZUKIWANIE----------------*/



/*-----------------FUNCKJA EDYTUJĄCA----------------*/



/*-----------GLOWNA FUNCKJA MAIN-----------*/

int main()
{
    wezel *dziennik_prob = NULL;
    int liczba_prob_w_dzienniku = 0;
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
            dziennik_prob = dodawanie_proby(dziennik_prob,&liczba_prob_w_dzienniku);           
            break;
        case 2:
            wyswietl_dziennik(dziennik_prob,liczba_prob_w_dzienniku);
            break;
        case 3:
            wyszukaj_po_numerze_proby(dziennik_prob);
            break;
        case 4:
             if(czy_dziennik_jest_pusty(dziennik_prob))
            {
                printf("\nOperacja nieudana - dziennik prob jest pusty!\n");
                break;
            }
            int podoperacja;
            podoperacja = wybor_trybu_edycji();
            switch (podoperacja)
            {
            case 1:
                zmiana_nazwy_lazika(dziennik_prob);
                break;
            case 2:
                zmiana_nazwy_odcinka_testowego(dziennik_prob);
                break;
            case 3:
                dziennik_prob = dodaj_pomiar(dziennik_prob);
                break;
            default:
                printf("\nPodano nieprawidlowy typ danych!\n");
                break;
            }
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



/*-----------------FUNKCJE WYSWIETLAJACE---------------------*/



/*-----------------FUNCKJA DODAWANIE----------------*/



/*-----------------FUNCKJA WYSZUKIWANIE----------------*/



/*-----------------FUNCKJA EDYTUJĄCA----------------*/
