#ifndef CRONOLOGIA_H
#define CRONOLOGIA_H

#define LUNGHEZZA_DESCRIZIONE 64

typedef enum
{
    AZIONE_DANNO,
    AZIONE_CURA
} TipoAzione;

struct NodoCronologia
{
    int id_personaggio;
    TipoAzione tipo;
    int quantita;
    char descrizione[LUNGHEZZA_DESCRIZIONE];
    struct NodoCronologia *next;
};

void push_cronologia(int id_personaggio, TipoAzione tipo, int quantita, char *descrizione);
int pop_cronologia(int *id_personaggio, TipoAzione *tipo, int *quantita, char *descrizione_out);
void libera_cronologia();

#endif