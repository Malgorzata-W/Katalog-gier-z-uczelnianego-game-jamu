#include "find_and_filter.h"
#include "game_jam.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void find(Node *head, int x){
    for(Node *p = head; p != NULL; p = p->next){
        if(p->id == x){
            print_game(*p);
            print_list(head);
        }
    }
}

struct filtred *filtr(Node *head, int choice){
    for(Node *p = head; p != NULL; p = p->next){
        if(p->type == 1){
            if(p->type == DIGITAL_GAME){
                filtred *arr_of_digital = malloc(sizeof(filtred));
                
            }
        }
    }
}