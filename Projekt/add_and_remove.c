#include "add_and_remove.h"
#include "game_jam.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Node *push_back(Node *head, int id, char game_name[80], char team_name[60],
                type_of_game type){
    Node *n = malloc(sizeof(Node));
    if (n == NULL)
        return head;

    n->id = id;
    n->rad = rad;
    n->next = NULL;

    if (head == NULL)
        return n;

    Node *p = head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = n;
    return head;
                }