#include <stdio.h>
#include <stdlib.h>
#include "operation.h"
#include "ppm.h"

void gris(image *img){
    //int gris;

    for(int y = 0; y < img->hauteur; y++){
        for(int x = 0; x < img->largeur; x++){
            Pixel p1 = img->pixels[y * img->largeur + x];
            int r,g,b;
            r = p1.r;
            g = p1.g;
            b = p1.b;

            int gris = (r + g + b) / 3;

            p1.r = gris;
            p1.g = gris;
            p1.b = gris;

            img->pixels[y * img->largeur + x] = p1;

        }
    }
}

int controle(int value, int min, int max){
    if(value < min) return min;
    if(value > max) return max;
    return value;
}

void negatif(image *img){
    int maxval = 255;
    for(int y = 0; y < img->hauteur; y++){
        for(int x = 0; x < img->largeur; x++){
           Pixel p2 = img->pixels[y * img->largeur + x];
           

            p2.r = controle(maxval - p2.r, 0, 255);
            p2.g = controle(maxval - p2.g, 0, 255);
            p2.b = controle(maxval - p2.b, 0, 255);

            img->pixels[y * img->largeur + x] = p2;
        }
    }
}

void size(image *img){
    printf("Taille : %d x %d ", img->largeur, img->hauteur);
}



void dom(image *img, char c, int val){
    
    for(int y = 0; y < img->hauteur; y++){
        for(int x = 0; x < img->largeur; x++){
           Pixel p3 = img->pixels[y * img->largeur + x];
           int r,g,b;
            r = p3.r;
            g = p3.g;
            b = p3.b; 
            char dominant;

            if(r >= g && r >= b)
                dominant = 'R';
            else if(g >= r && g >= b)
                dominant = 'G';
            else 
            dominant = 'B';

            if(dominant == c){
                p3.r = controle(r + val, 0, 255);
                p3.g = controle(g + val, 0, 255);
                p3.b = controle(b + val, 0, 255);

                img->pixels[y * img->largeur + x] = p3;
            }
        }
    }
}


void couper(image *img, int l1, int l2, int c1, int c2){
    if(l1 < 0 || l2 > img->hauteur || c1 < 0 || c2 > img->largeur 
        || l1 > l2 || c1 > c2){
        printf("coordonnees invalide.");
        return;
    }

    int nouvelle_largeur = c2 - c1;
    int nouvelle_hauteur = l2 - l1;
    image nouvelle_image;

    nouvelle_image.largeur = nouvelle_largeur;
    nouvelle_image.hauteur = nouvelle_hauteur;
    nouvelle_image.maxval = img->maxval;
    nouvelle_image.pixels = malloc(sizeof(Pixel) * nouvelle_hauteur * nouvelle_largeur);

    for(int y = 0; y < nouvelle_hauteur; y++){
        for(int x = 0; x < nouvelle_largeur; x++){
            nouvelle_image.pixels[y * nouvelle_largeur + x] = img->pixels[(y + l1) * img->largeur + (x + c1)];
        }
    }

    free(img->pixels);
    img->pixels = nouvelle_image.pixels;
    img->largeur = nouvelle_largeur;
    img->hauteur = nouvelle_hauteur;
}

int Tri(int *tab, int n) {
    // Tri simple par insertion (pour 9 éléments, rapide)
    for (int i = 1; i < n; i++) {
        int key = tab[i];
        int j = i - 1;
        while (j >= 0 && tab[j] > key) {
            tab[j + 1] = tab[j];
            j--;
        }
        tab[j + 1] = key;
    }
    return tab[n / 2]; // retourne la valeur médiane
}

void median(image *img) {
    int largeur = img->largeur;
    int hauteur = img->hauteur;


    // On crée une copie de l'image pour lire les valeurs originales
    Pixel *copie = malloc(sizeof(Pixel) * largeur * hauteur);
    if (!copie) return;
    for (int i = 0; i < largeur * hauteur; i++) copie[i] = img->pixels[i];

    // Parcours de chaque pixel
    for (int y = 0; y < hauteur; y++) {
        for (int x = 0; x < largeur; x++) {
            int r_voisins[9], g_voisins[9], b_voisins[9];
            int k = 0;

            // Parcours des voisins 3x3
            for (int dy = -1; dy <= 1; dy++) {
                for (int dx = -1; dx <= 1; dx++) {
                    int nx = x + dx;
                    int ny = y + dy;

                    if (nx >= 0 && nx < largeur && ny >= 0 && ny < hauteur) {
                        Pixel p = copie[ny * largeur + nx];
                        r_voisins[k] = p.r;
                        g_voisins[k] = p.g;
                        b_voisins[k] = p.b;
                        k++;
                    }
                }
            }

            // Appliquer la médiane sur chaque composante
            img->pixels[y * largeur + x].r = Tri(r_voisins, k);
            img->pixels[y * largeur + x].g = Tri(g_voisins, k);
            img->pixels[y * largeur + x].b = Tri(b_voisins, k);
        }

    }

    free(copie);
}
