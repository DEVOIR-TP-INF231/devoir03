#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ppm.h"
#include "operation.h"

int main() {
    char ligne[200];
    char commande[50];
    char nomFichier[100];

    while (1) {
        printf("ppmviewer>>> ");

        if (!fgets(ligne, sizeof(ligne), stdin)) break;

        ligne[strcspn(ligne, "\n")] = 0; // Retirer le \n

        if (strncmp(ligne, "exit", 4) == 0) break;

        // --- Commande "gris" ---
        if (sscanf(ligne, "gris %s", nomFichier) == 1) {
            image *img = lireimage(nomFichier);
            if (!img) { printf("Erreur lecture %s\n", nomFichier); continue; }

            gris(img);

            char sortie[120];
            sprintf(sortie, "gris_%s", nomFichier);
            ecrireimage(sortie, img);
            printf("Image sauvegardée sous %s\n", sortie);

            free(img->pixels);
            free(img);
        }

        // --- Commande "negatif" ---
        else if (sscanf(ligne, "neg %s", nomFichier) == 1) {
            image *img = lireimage(nomFichier);
            if (!img) { printf("Erreur lecture %s\n", nomFichier); continue; }

            negatif(img);

            char sortie[120];
            sprintf(sortie, "negatif_%s", nomFichier);
            ecrireimage(sortie, img);
            printf("Image sauvegardée sous %s\n", sortie);


            free(img->pixels);
            free(img);
        }

        // --- Commande "dom <fichier> <couleur> <valeur>" ---
        else if (sscanf(ligne, "dom %s", nomFichier) == 1) {
            char couleur;
            int val;

            if (sscanf(ligne, "dom %s %c %d", nomFichier, &couleur, &val) != 3) {
                printf("Usage : dom <fichier.ppm> <R/G/B> <valeur>\n");
                continue;
            }

            image *img = lireimage(nomFichier);
            if (!img) { printf("Erreur lecture %s\n", nomFichier); continue; }

            dom(img, couleur, val);

            char sortie[120];
            sprintf(sortie, "dom_%s", nomFichier);
            ecrireimage(sortie, img);
            printf("Image sauvegardée sous %s\n", sortie);

            free(img->pixels);
            free(img);
        }

        // --- Commande "cut <fichier> l1 l2 c1 c2 sortie" ---
        else if (strncmp(ligne, "cut", 3) == 0) {
            int l1, l2, c1, c2;
            char sortie[100];

            if (sscanf(ligne, "cut %s %d %d %d %d %s", nomFichier, &l1, &l2, &c1, &c2, sortie) != 6) {
                printf("Usage : cut <fichier.ppm> <l1> <l2> <c1> <c2> <fichier_sortie.ppm>\n");
                continue;
            }

            image *img = lireimage(nomFichier);
            if (!img) { printf("Erreur lecture %s\n", nomFichier); continue; }

            couper(img, l1, l2, c1, c2);
            ecrireimage(sortie, img);
            printf("Image découpée sauvegardée sous %s\n", sortie);

            free(img->pixels);
            free(img);
        }

        // --- commande "size nomfichier"
        else if (sscanf(ligne, "size %s", nomFichier) == 1) {
            image *img = lireimage(nomFichier);
            if (!img) { printf("Erreur lecture %s\n", nomFichier); continue; }

            size(img);
            printf("\n");

            free(img->pixels);
            free(img);
        }
        else if (sscanf(ligne, "fil %s", nomFichier) == 1) {
            image *img = lireimage(nomFichier);
            if (!img) { printf("Erreur lecture %s\n", nomFichier); continue; }

            median(img);

            char sortie[120];
            sprintf(sortie, "median_%s", nomFichier);
            ecrireimage(sortie, img);
            printf("Image sauvegardée sous %s\n", sortie);


            free(img->pixels);
            free(img);
        }

        else {
            printf("Commande inconnue.\n");
        }
    }

    return 0;
}
   