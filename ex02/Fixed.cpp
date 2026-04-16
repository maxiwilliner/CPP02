#include "Fixed.hpp"

// ==========================================
// 1. FORMA CANÓNICA ORTODOXA
// ==========================================

Fixed::Fixed() : _value(0) {}

Fixed::Fixed(const Fixed &src) {
    *this = src;
}

Fixed& Fixed::operator=(const Fixed &rhs) {
    if (this != &rhs) {
        this->_value = rhs._value;
    }
    return *this;
}

Fixed::~Fixed() {}

// ==========================================
// 2. CONSTRUCTORES INT Y FLOAT
// ==========================================

Fixed::Fixed(const int nbr) {
    this->_value = nbr << this->_fractionalBits;
}

Fixed::Fixed(const float nbr) {
    this->_value = roundf(nbr * (1 << this->_fractionalBits));
}

// ==========================================
// 3. CONVERSIONES (TO INT / TO FLOAT)
// ==========================================

int Fixed::toInt(void) const {
    return this->_value >> this->_fractionalBits;
}

float Fixed::toFloat(void) const {
    return (float)this->_value / (float)(1 << this->_fractionalBits);
}

// ==========================================
// 4. OPERADORES DE COMPARACIÓN
// ==========================================

bool Fixed::operator>(const Fixed &rhs) const {
    return this->_value > rhs._value;
}

bool Fixed::operator<(const Fixed &rhs) const {
    return this->_value < rhs._value;
}

bool Fixed::operator>=(const Fixed &rhs) const {
    return this->_value >= rhs._value;
}

bool Fixed::operator<=(const Fixed &rhs) const {
    return this->_value <= rhs._value;
}

bool Fixed::operator==(const Fixed &rhs) const {
    return this->_value == rhs._value;
}

bool Fixed::operator!=(const Fixed &rhs) const {
    return this->_value != rhs._value;
}

// ==========================================
// 5. OPERADORES ARITMÉTICOS
// ==========================================

Fixed Fixed::operator+(const Fixed &rhs) const {
    return Fixed(this->toFloat() + rhs.toFloat());
}

Fixed Fixed::operator-(const Fixed &rhs) const {
    return Fixed(this->toFloat() - rhs.toFloat());
}

Fixed Fixed::operator*(const Fixed &rhs) const {
    return Fixed(this->toFloat() * rhs.toFloat());
}

Fixed Fixed::operator/(const Fixed &rhs) const {
    return Fixed(this->toFloat() / rhs.toFloat());
}

// ==========================================
// 6. OPERADORES DE INCREMENTO / DECREMENTO
// ==========================================

// Pre-incremento (++a)
Fixed& Fixed::operator++(void) {
    this->_value++;
    return *this;
}

// Post-incremento (a++)
Fixed Fixed::operator++(int) {
    Fixed tmp(*this);
    this->_value++;
    return tmp;
}

// Pre-decremento (--a)
Fixed& Fixed::operator--(void) {
    this->_value--;
    return *this;
}

// Post-decremento (a--)
Fixed Fixed::operator--(int) {
    Fixed tmp(*this);
    this->_value--;
    return tmp;
}

// ==========================================
// 7. FUNCIONES ESTÁTICAS (MIN / MAX)
// ==========================================

Fixed& Fixed::min(Fixed &a, Fixed &b) {
    if (a._value < b._value)
        return a;
    return b;
}

const Fixed& Fixed::min(const Fixed &a, const Fixed &b) {
    if (a._value < b._value)
        return a;
    return b;
}

Fixed& Fixed::max(Fixed &a, Fixed &b) {
    if (a._value > b._value)
        return a;
    return b;
}

const Fixed& Fixed::max(const Fixed &a, const Fixed &b) {
    if (a._value > b._value)
        return a;
    return b;
}

// ==========================================
// 8. SOBRECARGA DEL OPERADOR DE INSERCIÓN (<<)
// ==========================================

std::ostream& operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}