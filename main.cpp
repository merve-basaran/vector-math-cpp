//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXV
// Versuch 04: Einf�hrung Klasse
//
// Datei:  main.cpp
// Inhalt: Hauptprogramm
//////////////////////////////////////////////////////////////////////////////


/**
 * @file main.cpp
 * @brief Hauptprogramm zur Testung der Klasse Vektor.
 *
 * Testet folgende Funktionen:
 * - Ausgabe der Komponenten
 * - Länge berechnen
 * - Subtraktion zweier Vektoren
 * - Skalarprodukt berechnen
 * - Winkel zwischen zwei Vektoren
 * - Rotation eines Vektors um die Z-Achse
 */
#include "Vektor.h"
#include <iomanip>

/**
 * @brief Führt alle Tests für die Vektor-Klasse aus.
 * Erstellt zwei Vektoren und demonstriert die Funktionalität der Klasse.
 */


int main()
{
    
    Vektor vector1(1, 0, 0);
    Vektor vector2(0, 1, 0);

    std::cout<< "Vektor 1: " << std::endl;
    vector1.ausgabe();

    std::cout << "Vektor 2: " << std::endl;
    vector2.ausgabe();

    //laenge
    std::cout << "Laenge von Vector 1: " << vector1.laenge() << std::endl;
    std::cout << "Laenge von Vector 2: " << vector2.laenge() << std::endl;

    //sub
    Vektor differenz = vector1.sub(vector2);
    std::cout << "Differenz (Vector1 - Vector2): " << std::endl;
    differenz.ausgabe();

    //skalarprodukt
    std::cout << "Skalarprodukt:" << vector1.skalarProd(vector2) << std::endl;

    //winkel
    std::cout << "Winkel zwischen Vector1 und Vector2: " << vector1.winkel(vector2) << "Grad"<<  std::endl;

    //rotation
    std::cout << "Vector1 nach Rotation um 90 Grad: " << std::endl;
    vector1.rotiereUmZ(M_PI / 2);
    vector1.ausgabe();


   //Aufgabe 4.6.3 - Wie weit entfernt ist der Horizont?

    /**
     *     * @brief Aufgabe 4.6.3 – Wie weit entfernt ist der Horizont?
     *
     * Iterative Berechnung der maximal sichtbaren Entfernung auf einer idealen Kugelerde.
     * Die Sichtlinie wird schrittweise rotiert, bis sie die Tangente zur Erdoberfläche erreicht (90 Grad).
     * Die Anzahl der Schritte, der Winkel und die Entfernung werden ausgegeben.
     */

    const double erdRadiusKm = 6371.0;    // Earth radius in kilometers
    const double erdRadiusM = erdRadiusKm * 1000; // Convert to meters
    const double personHeight = 1.70;      // Person height in meters
    const double platformHeight = 555.7;   // Platform height in meters

    Vektor erdRadius(erdRadiusM, 0, 0);           // Earth radius vector
    Vektor aussichtsPunkt(erdRadiusM + personHeight + platformHeight, 0, 0); // Viewpoint vector
    Vektor sicht(0, 0, 0);

    // Calculation parameters
	double schrittweite = 1; // Initial step size
	int schritte = 0;
	bool horizontGefunden = false;

    std::cout << std::fixed << std::setprecision(4);

    double rad = 0.00001; // radyan adim


    double winkel = sicht.winkel(erdRadius); //starting winkel

    while(!horizontGefunden)
    {
    	schritte++;
    	sicht = aussichtsPunkt.sub(erdRadius);


    if (sicht.skalarProd(erdRadius) >= -1e-10) // for tolerance
    {
    	//move  viewpoint forqard along earths surface
    	aussichtsPunkt.rotiereUmZ(schrittweite/erdRadiusM);
    }
    else
    {
    	if ( schrittweite < 1e-6)
    	{
    		horizontGefunden = true;
    	}
    	else
    	{
    		//reduce step size and move back
    		aussichtsPunkt.rotiereUmZ(-schrittweite/erdRadiusM);
    		schrittweite /= 2.0;
    	}
    }

    }
	double horizon_distance = erdRadius.winkel(aussichtsPunkt) * M_PI * erdRadiusM / 180.0;
	double winkelBeta = erdRadius.winkel(aussichtsPunkt);





    std::cout << "\nSie können " << horizon_distance/1000.0 << "Km weit sehen. " << std::endl;
    std::cout << "Sie sind " << aussichtsPunkt.laenge() << " Meter hoch. "<< std::endl;
    std::cout << "Der Winkel beträgt " << winkelBeta << "Grad. " << std::endl;
    std::cout << "Anzahl Schritte: " << schritte << std::endl;

    return 0;

}
