#ifndef ADD_AND_REMOVE
#define ADD_AND_REMOVE

#include "game_jam.h"

//dodawanie gry//
Node *push_back(Node *head, const int id, char game_name[80], char team_name[60],
                type_of_game type);

//usuwanie gry po id//
Node *remove_by_id(Node *head, int id);

#endif