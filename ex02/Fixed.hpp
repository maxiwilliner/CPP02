#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int                 _value;
        static const int    _fractionalBits = 8;

    public:
        // --- Forma Canónica Ortodoxa ---
        Fixed();                                
        Fixed(const Fixed &src);                
        Fixed& operator=(const Fixed &rhs);     
        ~Fixed();                               

        // --- Constructores Int y Float ---
        Fixed(const int nbr);
        Fixed(const float nbr);

        // --- Operadores de Comparación ---
        bool operator>(const Fixed &rhs) const;
        bool operator<(const Fixed &rhs) const;
        bool operator>=(const Fixed &rhs) const;
        bool operator<=(const Fixed &rhs) const;
        bool operator==(const Fixed &rhs) const;
        bool operator!=(const Fixed &rhs) const;

        // --- Operadores Aritméticos ---
        Fixed operator+(const Fixed &rhs) const;
        Fixed operator-(const Fixed &rhs) const;
        Fixed operator*(const Fixed &rhs) const;
        Fixed operator/(const Fixed &rhs) const;

        // --- Operadores de Incremento y Decremento ---
        Fixed&  operator++(void);       // Pre-incremento (++a)
        Fixed   operator++(int);        // Post-incremento (a++)
        Fixed&  operator--(void);       // Pre-decremento (--a)
        Fixed   operator--(int);        // Post-decremento (a--)

        // --- Funciones Estáticas Min y Max ---
        static Fixed& min(Fixed &a, Fixed &b);
        static const Fixed& min(const Fixed &a, const Fixed &b);
        static Fixed& max(Fixed &a, Fixed &b);
        static const Fixed& max(const Fixed &a, const Fixed &b);

        // --- Funciones de Conversión ---
        float   toFloat(void) const;
        int     toInt(void) const;
};

// --- Sobrecarga del flujo de salida ---
std::ostream& operator<<(std::ostream &out, const Fixed &fixed);

#endif