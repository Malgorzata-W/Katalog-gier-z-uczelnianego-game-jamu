#include "change.h"
#include "game_jam.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void change_statistics(Node *head, int x, int choice){
    while(head != NULL && head->id == x){
        if(choice == 1){
            char new_game_name[80];
            printf("Podaj nowa nazwa gry:\n");
            fgets(new_game_name, sizeof(new_game_name), stdin);
            head->game_name[80] = new_game_name;
        }
        else if(choice == 2){
            char new_team_name[60];
            printf("Podaj nowa nazwa zespolu:\n");
            fgets(new_team_name, sizeof(new_team_name), stdin);
            head->team_name[60] = new_team_name;
        }
        else if(choice == 3){
            int new_type;
            printf("Podaj nowa kategorie gry(1-gra cyfrowa, 2-gra planszowa):\n");
            if(new_type == 1){
                head->type = DIGITAL_GAME;
            }
            else if(new_type == 2){
                head->type = BOARD_GAME;
            }
            else{
                printf("Blad: nie ma takiej opcji (wybierz 1 lub 2)\n");
                continue;
            }
        }
    }
}