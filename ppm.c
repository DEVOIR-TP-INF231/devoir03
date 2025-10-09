#include <stdio.h>
#include <stdlib.h>
#include "ppm.h"

image *lireimage(const char *nomfichier){
    FILE *fp = fopen(nomfichier, "r");
    if(!fp){
        perror("erreur ouverture");
        return 1;
    }

    char format[3];
    int largeur, hauteur, maxval;

    fscanf(fp, "%2s", format);
    fscanf(fp, "%d %d", &largeur, &hauteur);
    fscanf(fp, "%d", &maxval);

    image *img = malloc(sizeof(image));
    img->largeur = largeur;
    img->hauteur = hauteur;
    img->pixels = malloc(sizeof(Pixel) * largeur * hauteur);
    if(!img->pixels){
        free(img);
        fclose(fp);
        return NULL;
    }

    for(int i = 0; i < largeur * hauteur; i++){
        int r,g,b;
        fscanf(fp, "%3d %3d %3d", &r, &g, &b);
        img->pixels[i].r = r;
        img->pixels[i].g = g;
        img->pixels[i].b = b;
    }

    fclose(fp);
    return img;
}


void *ecrireimage(const char *nomfichier, image *img){
    FILE *fp = fopen(nomfichier, "w");
    if(fp == NULL){
        perror("erreur de creation");
        return 1;
    }

    fprintf(fp, "P3\n%d %d\n255\n", img->largeur, img->hauteur);
    for(int y = 0; y < img->hauteur; y++){
        for( int x = 0; x < img->largeur; x++){
            Pixel p = img->pixels[y * img->largeur + x];
            fprintf(fp, "%3d %3d %3d", p.r, p.g, p.b);
        }
        fprintf(fp, "\n");
    }
    fclose(fp);
}