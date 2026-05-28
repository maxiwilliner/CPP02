#include "Fixed.hpp"

Fixed::Fixed() : _value(0) {
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &src) {
    std::cout << "Copy constructor called" << std::endl;
    *this = src;
}

Fixed& Fixed::operator=(const Fixed &rhs) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &rhs) {
        this->_value = rhs._value;
    }
    return *this;
}

Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int nbr) {
    std::cout << "Int constructor called" << std::endl;
    this->_value = nbr << this->_fractionalBits;
}

Fixed::Fixed(const float nbr) {
    std::cout << "Float constructor called" << std::endl;
    this->_value = roundf(nbr * (1 << this->_fractionalBits));
}


int Fixed::toInt(void) const {
    return this->_value >> this->_fractionalBits;
}


float Fixed::toFloat(void) const {
    return (float)this->_value / (float)(1 << this->_fractionalBits);
}

std::ostream& operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}