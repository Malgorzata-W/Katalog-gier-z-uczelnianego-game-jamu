#include "add_and_remove.h"
#include "game_jam.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Node *push_back(Node *head, int id, char game_name[80], char team_name[60],
                type_of_game type, int *scores){
    Node *n = malloc(sizeof(Node));
    if (n == NULL)
        return head;

    n->id = id;
    n->game_name = game_name;
    n->team_name = team_name;
    n->type = type;
    n->scores = NULL;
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

Node *remove_by_id(Node *head, int id){
    while (head != NULL && ) {
        Node* next = head->next;
        free(head);
        head = next;
}

}