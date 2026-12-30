#ifndef FIND_AND_FILTER
#define FIND_AND_FILTER

#include "game_jam.h"

//wyszukuje grę po numerze zgłoszenia//
void find(Node *head, int x);

//struktura z przefiltrowanymi grami//
typedef struct{
    int id;
    char game_name[80];
    char team_name[60];
    type_of_game type;
    int *scores;
}filtred;

struct filtred *filtr(Node *head, int choice);

#endif