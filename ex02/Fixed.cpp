#include "Fixed.hpp"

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


Fixed::Fixed(const int nbr) {
    this->_value = nbr << this->_fractionalBits;
}

Fixed::Fixed(const float nbr) {
    this->_value = roundf(nbr * (1 << this->_fractionalBits));
}


int Fixed::toInt(void) const {
    return this->_value >> this->_fractionalBits;
}

float Fixed::toFloat(void) const {
    return (float)this->_value / (float)(1 << this->_fractionalBits);
}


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


Fixed& Fixed::operator++(void) {
    this->_value++;
    return *this;
}

Fixed Fixed::operator++(int) {
    Fixed tmp(*this);
    this->_value++;
    return tmp;
}

Fixed& Fixed::operator--(void) {
    this->_value--;
    return *this;
}

Fixed Fixed::operator--(int) {
    Fixed tmp(*this);
    this->_value--;
    return tmp;
}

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


std::ostream& operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}