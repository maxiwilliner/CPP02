#include "Fixed.hpp"

// Constructor por defecto
Fixed::Fixed() : _value(0) {
    std::cout << "Default constructor called" << std::endl;
}

// Constructor de copia
Fixed::Fixed(const Fixed &src) {
    std::cout << "Copy constructor called" << std::endl;
    *this = src;
}

// Operador de asignación
Fixed& Fixed::operator=(const Fixed &rhs) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &rhs) {
        this->_value = rhs._value;
    }
    return *this;
}

// Destructor
Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

// --- CONVERSIONES DESDE TIPOS ESTÁNDAR A PUNTO FIJO ---

// Constructor Int: Desplazamos los bits 8 posiciones a la izquierda (equivale a * 256)
Fixed::Fixed(const int nbr) {
    std::cout << "Int constructor called" << std::endl;
    this->_value = nbr << this->_fractionalBits;
}

// Constructor Float: Multiplicamos por 256 y redondeamos con roundf()
Fixed::Fixed(const float nbr) {
    std::cout << "Float constructor called" << std::endl;
    this->_value = roundf(nbr * (1 << this->_fractionalBits));
}

// --- CONVERSIONES DESDE PUNTO FIJO A TIPOS ESTÁNDAR ---

// toInt: Desplazamos los bits 8 posiciones a la derecha (equivale a / 256 y quita los decimales)
int Fixed::toInt(void) const {
    return this->_value >> this->_fractionalBits;
}

// toFloat: Dividimos entre 256 en formato float para recuperar los decimales
float Fixed::toFloat(void) const {
    return (float)this->_value / (float)(1 << this->_fractionalBits);
}

// --- SOBRECARGA DEL OPERADOR DE INSERCIÓN ---
// Toma el valor Fixed, lo convierte a float y lo inyecta en el flujo de salida (std::cout)
std::ostream& operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}