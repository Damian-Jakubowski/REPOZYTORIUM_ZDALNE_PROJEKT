/* INCLUDE GUARD */ 

#ifndef STRUKTURA_H
#define STRUKTURA_H

/* NAGŁÓWKI BIBLIOTEKI STANDARDOWEJ */ 

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>
#include<time.h>

/* STAŁE TECHNICZNE */

#define MINIMALNY_PROCENT_NALADOWANIA_AKUMULATORA 0
#define MAKSYMALNY_PROCENT_NALADOWANIA_AKUMULATORA 100
#define MAKSYMALNA_DLUGOSC_NAZWY_LAZIKA 60 + 1
#define MAKSYMALNA_DLUGOSC_NAZWY_ODCINKA_TESTOWEGO 80 + 1

/* STRUKTURA WĘZLA LISTY JEDNOKIERUNKOWEJ */

typedef struct proba
{
    int numer_proby; /* UNIKALNY NUMER IDENTYFIKACJI PRÓBY */
    char nazwa_lazika[61]; /* NAZWA ŁAŹIKA 60 ZNAKOW + ZNAK KOŃCA NAPISU */
    char nazwa_odcinka_testowego[81]; /* NAZWA ODCINKA TESTOWEGO 80 ZNAKÓW + ZNAK KOŃCA NAPISU */
    int *pomiary; /* WSKAŹNIK NA DYNAMICZNĄ TABLICĘ Z POMIARAMI */
    int liczba_pomiarow; /* ILOŚĆ POMIARÓW W DYNAMICZNEJ TABLICY */
}proba;

/* POJEDYNZY WĘZEŁ LISTY JEDNOKIERUNKOWEJ */

typedef struct wezel
{
    proba dane_proby; /* STRUKTURA POL POJEDYNCZEGO WEZLA LISTY JEDNOKIERUNKOWEJ */
    struct wezel *next; /* WSKAŹNIK NA KOLEJNY ELEMENT LISTY JEDNOKIERUNKOWEJ */
}wezel;

#endif