#ifndef COMCP_H
#define COMCP_H

typedef struct
{
    int re;
    int im;
}comp;

void citire(comp *x);
void afis(comp *x);
comp adunare(comp x, comp y);
comp scadere(comx, compy);
comp inmultintcomp(comp x, int y);
comp inmultcompcomp(comp x, comp y);
comp impcompcomp(comp x, comp y);
comp impintcomp(int x, comp y);
comp impcompint(comp x, comp y);
