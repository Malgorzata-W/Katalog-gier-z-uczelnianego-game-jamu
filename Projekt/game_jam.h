#ifndef GAME_JAM
#define GAME_JAM

typedef enum{
    DIGITAL_GAME,
    BOARD_GAME
}type_of_game;

typedef struct Node{
    int id;
    char game_name[80];
    char team_name[60];
    type_of_game type;
    int *scores;
    struct Node *next;
}Node;

//zamiana enum na tekst//
static const char *game_type_to_str(type_of_game type);

//wyświetlanie pojedynczej gry//
void print_game(Node s);

//wyświetlanie listy//
void print_list(Node *head);

//zapis listy do pliku//
void load_game(const char *path, Node *head);

Node *free_list(Node *head);

#endif