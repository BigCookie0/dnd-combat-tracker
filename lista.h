#ifndef LISTA_H
#define LISTA_H

#include <stdbool.h>
#include "personaggio.h"


// Definisco l'elemento nodo per la lista concatenata
struct node 
{
   personaggio data;
   struct node *next;
};

// Prototipo le funzioni per interagire con la lista
void insertFirst(personaggio data);
personaggio deleteFirst();
bool isEmpty();
int length();
struct node* find(int id);
void insert_after(struct node* p, personaggio data);
struct node* rimuovi(int id);
void printList();

struct node* nextNode();
bool hasNextNode();
void rewindCursor();

#endif 