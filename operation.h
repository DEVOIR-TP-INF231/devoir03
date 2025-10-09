#ifndef OPERATION_H
#define OPERATION_H

#include "ppm.h"

void gris(image *img);
void negatif(image *img);
void dom(image *img, char c, int val);
int tri(int *tab, int n);
void mediane(image *img);
void couper(image *img, int l1, int l2, int c1, int c2);
void size(image *img);
int controle(int value, int min, int max);

#endif