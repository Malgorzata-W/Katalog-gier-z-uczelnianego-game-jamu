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
    size_t n = sizeof(filtred);
    for(Node *p = head; p != NULL; p = p->next){
        if(choice == 1){
            if(p->type == DIGITAL_GAME){
                filtred *arr_of_digital = calloc(n, n);
                for(int i = 0; i < sizeof(arr_of_digital); i++){
                    arr_of_digital[i] = (filtred){p->id, p->game_name, p->team_name, p->type, p->scores};
                }
                return arr_of_digital;
            }
        }
        else if(choice == 2){
            if(p->type == BOARD_GAME){
                filtred *arr_of_board = calloc(n, n);
                for(int i = 0; i < sizeof(arr_of_board); i++){
                    arr_of_board[i] = (filtred){p->id, p->game_name, p->team_name, p->type, p->scores};
                }
                return arr_of_board;
            }
        }
    }
}