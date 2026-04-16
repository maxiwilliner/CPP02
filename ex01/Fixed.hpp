#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath> // Necesario para roundf()

class Fixed
{
    private:
        int                 _value;
        static const int    _fractionalBits = 8;

    public:
        // --- Forma Canónica Ortodoxa ---
        Fixed();                                // Constructor por defecto
        Fixed(const Fixed &src);                // Constructor de copia
        Fixed& operator=(const Fixed &rhs);     // Operador de asignación
        ~Fixed();                               // Destructor

        // --- Nuevos Constructores ---
        Fixed(const int nbr);
        Fixed(const float nbr);

        // --- Funciones Miembro ---
        float   toFloat(void) const;
        int     toInt(void) const;
};

// --- Sobrecarga de operadores externos ---
// Esto permite que podamos hacer: std::cout << miNumeroFixed;
std::ostream& operator<<(std::ostream &out, const Fixed &fixed);

#endif