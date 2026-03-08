//
// Praktikum Informatik 1 
// 
// Versuch 04: Einf�hrung Klasse
//
// Datei:  Vektor.h
// Inhalt: Headerdatei der Klasse Vektor
//
/**
 * @file Vektor.h
 * @brief Headerdatei der Klasse Vektor
 *
 * Diese Datei enthält die Deklaration der Klasse Vektor,
 * inklusive ihrer Methoden zur Berechnung von Länge, Winkel,
 * Skalarprodukt, Rotation und Ausgabe.
 */

#ifndef Vektor_H
#define Vektor_H

#include <iostream>
#include <cmath>
#include <iomanip>

class Vektor
{
   public:
    Vektor(double x, double y, double z);
    ~Vektor();

    void ausgabe() const;
    Vektor sub(const Vektor& input) const;
    double laenge() const;
    double skalarProd(const Vektor& input) const;
    double winkel(const Vektor& input) const;
    void rotiereUmZ(const double rad);
    
   private:
    double x;
    double y;
    double z;

};

#endif
