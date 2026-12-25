/* INCLUDE GUARD */ 

#ifndef POMOCNICZE_H
#define POMOCNICZE_H
#include "struktura.h"

/* CZYŚCI BUFOR AUTOMATYCZNIE DO MOMENTU NAPOTKANIA ZNAKU PRZEJŚCIA DO NOWEJ LINNI */

void czyszczenie_bufora(void);

/* ZWALNIA LISTE KIERUNKOWĄ I ZWRACA WSKAŹNIK HEAD = NULL */

wezel* zwolnij_dziennik(wezel* dziennik);

/* SPRAWDZA CZY WSKAŹNIK HEAD JEST NULL JEŚLI TAK ZWRACA TRUE */

bool czy_dziennik_jest_pusty(const wezel* dziennik);

/* SPRAWDZA WYNIK JAKI ZWRACA FUNKCJA SCANF I NA TEJ PODSTAWIE ZWRACA 1 LUB 0 */

int sprawdzenie_poprawnego_wczytania_wartosci(int poprawnawartosc);

#endif