#include "game_jam.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const char *game_type_to_str(type_of_game type) {
    switch (type) {
        case DIGITAL_GAME: 
        return "DIGITAL_GAME";
        case BOARD_GAME:   
        return "BOARD_GAME";
        default:           
        return "UNKNOWN";
    }
}

void print_game(Node s){
    char t_game[12];
    printf("%d %s %s %s", s.id, s.game_name, 
            s.team_name, game_type_to_str(s.type));
}

void print_list(Node *head){
    Node *p = head;
    while(p != NULL){
        print_game(p->s);
        p = p->next;
    }
}

void load_game(const char *path, Node *head){
    FILE *file = fopen(path, "w");
    if(file == NULL){
        perror("Error: file can't be open");
    }
    Node *p = head;
    while(p != NULL){
        fprintf(file, "%d %s %s %s ",
                p->id,
                p->game_name,
                p->team_name,
                game_type_to_str(p->type));
        for (int i = 0; i < sizeof(p->scores); i++) {
            int val = (p->scores != NULL) ? p->scores[i] : 0;
            fprintf(file, "%d", val);
        }
        fprintf(file, "\n");

        p = p->next;
    }
    fclose(file);
}

Node *free_list(Node *head){
    Node *p = head;
    while (p != NULL) {
        Node *next = p->next;
        free(p);
        p = next;
    }
    return NULL;
}