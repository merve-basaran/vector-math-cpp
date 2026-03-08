//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 
// 
// Versuch 04: Einf�hrung Klasse
//
// Datei:  Vektor.cpp
// Inhalt: Sourcedatei der Klasse Vektor
//////////////////////////////////////////////////////////////////////////////
/**
 * @file Vektor.cpp
 * @brief Implementierung der Methoden der Klasse Vektor
 *
 * Diese Datei enthält die Implementierungen aller Methoden,
 * die in der Headerdatei Vektor.h deklariert wurden.
 *
 * - Konstruktor und Destruktor
 * - Ausgabe der Komponenten
 * - Berechnung von Länge, Skalarprodukt, Winkel, usw.
 * - Rotation des Vektors um die z-Achse
 */

#include "Vektor.h"

Vektor::Vektor(double inX, double inY, double inZ) : x(inX), y(inY), z(inZ)
{

}

Vektor::~Vektor()
{

}

/**
 * @brief Function printing the components of the vector 
 */
void Vektor::ausgabe() const
{
    std::cout << "X-Komponente: " << x << std::endl;
    std::cout << "Y-Komponente: " << y << std::endl;
    std::cout << "Z-Komponente: " << z << std::endl << std::endl;
}

/**
 * @brief Berechnet die Laenge des Vektors (norm).
 * @return Laenge des vektors als double.
 */
double Vektor::laenge() const {
	return std::sqrt(x * x + y * y + z * z);
}


/**
 * @brief Subtrahiert einen Vektor von diesem Vektor.
 * @param input Der zu subtraierende Vektor
 * @return Ergebnis der Sub als neuer Vektor.
 */
Vektor Vektor::sub(const Vektor& input ) const {
	return Vektor(x - input.x, y - input.y, z-input.z);
}
/**
 * @brief Berechnet das Skalarprodukt mit einem anderen Vektor.
 * @param input Der andere Vektor.
 * @return Skalarprodukt als double
 */

double Vektor::skalarProd(const Vektor& input) const {
	return x * input.x + y * input.y + z * input.z;
}

/**
 * @brief Berechnet den Winkel zwischen diesem und einem anderen Vektor in Grad.
 * @param input Der andere Vektor.
 * @return Winkel in Grad als double
 */
double Vektor::winkel (const Vektor& input) const {
	double  produkt = skalarProd(input);
	double len1 = laenge();
	double len2 = input.laenge();

	if (len1 == 0 || len2 == 0)
		return  0;

	double cosWinkel = produkt / (len1 * len2);
	double rad = std::acos(cosWinkel);
	return rad * 180.0 / M_PI;

}

/**
 * @brief Rotiert den Vektor um die z-Achse.
 * @param rad Rotationswinkel in radiant
 */

void Vektor::rotiereUmZ(const double rad ) {
	double xAlt = x;
	double yAlt = y;

	x = std::cos(rad) * xAlt - std::sin(rad) * yAlt;
	y = std::sin(rad) * xAlt + std::cos(rad) * yAlt;
	//z bleibt gleich
}
