# devoir03
TP 3 sur la manipulation des fichier ppm


----- STRUCTURATION DU DEVOIR -----


== le devoir a ete implementer en programmation modulaire ou chaque etudiant a contribuer a la creation de chaque fonction. 

== membre du groupe :
	-SIMO KOMPET MOREL RAYANE 24H2265
 	-NKATAK BONG ANNA FELIX 24G2913
 	-KWEFI BERTIMOND MUBU 23U2808
 	-TCHOUPA NGEUMO CABREL 24G2677
 	-KESSECK NANCIE PATRICIA 24H2376
 	-NBIAH NJOMI ALAN KHALED 24H2037


== dans le depot on retrouve les fichier suivants:


	>>> <main.c> : contenant le code de l'interface realiser par SIMO KOMPET MOREL RAYANE
	
	>>> <ppm.c> : contenant les fonction permettant de lire une image et enregistrer les modification faite sur une image elle a ete faite par KWEFI BERTIMOND MUBU 
	
	>>> <ppm.h> : contenant les structure d'un pixel et d'une image. creer par KWEFI BERTIMOND MUBU 
	
	>>> <operation.h> contenant la declaration des foction utiliser dans operation.c
	
	>>> <operation.c> : contenant les differente foctions permettant de realiser le travaille
	
 demande. ces fonction sont:
	
	  - gris(image *img) : fonction permettant de rendre une image en niveau de gris.pour l'utiliser taper la commande. effectuer par KESSECK NANCIE PATRICIA 
	  
	  """ <gris nomfichier> """
	  
	  - negatif(image *img) : fonction permettant de creer le negatif d'une image. pour executer la commande permettant de creer le negatif d'une image taper ci dessous faite par NKATAK BONG ANNA FELIX
	  
	  """ <neg nomfichier>"""
	  
	  - dom(image *img, char c, int val) : fonction permettant de foncer ou eclaircir une image. pour executer la commande pour foncer ou eclaircir il faut taper la commande fais par TCHOUPA NGEUMO CABREL
	  
	  """ <dom nomfichier.ppm <R/G/B> valeur> """
	  
	  - mediane(image *img) : foction permettant d'appliquer le filtre median a une image. pour l'utiliser taper la commande fait par SIMO KOMPET MOREL RAYANE
	  
	  """ <fil nomfichier> """
	  
	  - couper(image *img, int l1, int l2, int c1, int c2) : fonction permettant de couper une image. pour l'utiliser, taper la commande ci dessous faite par KWEFI BERTIMOND MUBU
	  
	  """ <cut nomfichier l1 l2 c1 c2 nomfichier_resultat> """
	  
	  - size(image *img) : fonction permettant de donner la taille d'une image. pour l'utiliser taper la commande ci dessous,  fait par NBIAH NJOMI ALAN KHALED
	  
	  """ <size nomfichier> """	
	  
	>>>  <le makefile> : permettant d'executer tous les fichier. pour compiler et executer les codes taper <make run >
	pour supprimer les fichier objet et executable taper la commande <make clean>
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	   
