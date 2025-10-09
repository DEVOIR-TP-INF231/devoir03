#ifndef PPM_H
#define PPM_H

typedef struct {
    int r,g,b;
} Pixel;

typedef struct {
    int largeur, hauteur, maxval;
    Pixel *pixels;
} image;

image *lireimage(const char *nomfichier);
void *ecrireimage(const char *nomfichier, image *img);

#endif 