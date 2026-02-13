#include <iostream>
#include <string>
#include <math.h>
#include "OutilsCreationImage.h"

const int LARGEUR = 760; 
const int HAUTEUR = 428; 
using namespace std;

void initialize_matrix(unsigned long matrice[HAUTEUR][LARGEUR]){
    for (int x = 0; x < LARGEUR; x++)
    {
        for (int y = 0; y < HAUTEUR; y++)
        {
            matrice[y][x] = 0x00000000;
        }
        
    }
    
}


double distance(const double x1, const double y1, const double x2 , const double y2){
    double x = x1 - x2; 
	double y = y1 - y2;
	double dist;
    //Utilisation de la librairie math.h pour éviter d'avoir a écrire une fonction faisant la racine carrée

	dist = pow(x, 2) + pow(y, 2);       
	dist = sqrt(dist);                  

	return dist;

}

void cercle(unsigned long matrice[HAUTEUR][LARGEUR] ,double x, double y , double rayon){
    for (int i = x - rayon; i <= x + rayon; i++) {
        for (int j = y - rayon; j <= y + rayon; j++ ) {
            if (sqrt((i - x) * (i - x) + (j - y) * (j - y)) <= rayon) {
                // Vérifie que le point est à l'intérieur du cercle
                matrice[i][j] = 0xFEB200FF;
            }
        }
    }
}



double ellipse_calculation(double x,double y, double x0,double y0, double a , double b){
    double first = (x-x0)/a;
    double second = (y-y0)/b;
    double result = pow(first,2) + pow(second,2) -1;
    return result;

}

int is_in_ellipse(double x,double y, double x0,double y0, double a , double b){
    double result = ellipse_calculation(x,y,x0,y0,a,b);
    if (result <= 0)
    {
        return 1;
    }
    return 0;
}



int main()
{
    string chemin = "images_creees"; 
    string nomFichierImage = chemin + "\\" + "Saturne.bmp";
    const int LARGEUR = 760; 
    const int HAUTEUR = 428; 
    unsigned long matricePixels[HAUTEUR][LARGEUR];
    initialize_matrix(matricePixels);
    cercle(matricePixels,200,160,20);
    OutilsCreationImage::creeImage( nomFichierImage, matricePixels, HAUTEUR);
    // sauve l'image sur le fichier nomFichierImage
    cout <<"image créée" << endl;



return 0;
}