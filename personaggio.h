#ifndef PERSONAGGIO_H
#define PERSONAGGIO_H
#define LUNGHEZZA_MAX_NOME 32

typedef struct
{
    // Definisco i parametri che caratterizzano il personaggio, un codice numerico identificativo, nome, hp e punteggio iniziativa
    int id;
    char nome[LUNGHEZZA_MAX_NOME];
    int hp_attuali;
    int hp_max;
    int iniziativa;
    // status --> 1 = vivo | 0 = morto
    int status;

} personaggio;


// Prototipo le funzioni relative alla struttura personaggio

personaggio crea_pg (int id, char *nome, int hp_attuali, int hp_max, int iniziativa);
void pg_applica_danno(personaggio *pg, int danno);
void pg_applica_cura(personaggio *pg, int cura);
void pg_stampa(personaggio pg);
int pg_status(personaggio pg);



#endif