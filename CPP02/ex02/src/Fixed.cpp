/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:55:56 by chagas            #+#    #+#             */
/*   Updated: 2026/12/10 12:35:56 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/Fixed.hpp"

Fixed::Fixed() : _raw(0) {}

Fixed::Fixed(const Fixed &other) : _raw(other._raw) {}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        _raw = other._raw;
    return *this;
}

Fixed::~Fixed() {}

Fixed::Fixed(const int value) : _raw(value << _bits) {}

Fixed::Fixed(const float value)
    : _raw((int)roundf(value * (1 << _bits))) {}

int Fixed::getRawBits() const { return _raw; }

void Fixed::setRawBits(int const raw) { _raw = raw; }

float Fixed::toFloat() const { return (float)_raw / (1 << _bits); }

int Fixed::toInt() const { return _raw >> _bits; }

// Comparações
bool Fixed::operator>(const Fixed &o) const { return _raw > o._raw; }
bool Fixed::operator<(const Fixed &o) const { return _raw < o._raw; }
bool Fixed::operator>=(const Fixed &o) const { return _raw >= o._raw; }
bool Fixed::operator<=(const Fixed &o) const { return _raw <= o._raw; }
bool Fixed::operator==(const Fixed &o) const { return _raw == o._raw; }
bool Fixed::operator!=(const Fixed &o) const { return _raw != o._raw; }

// Aritmética
Fixed Fixed::operator+(const Fixed &o) const
{
    Fixed r;
    r._raw = _raw + o._raw;
    return r;
}

Fixed Fixed::operator-(const Fixed &o) const
{
    Fixed r;
    r._raw = _raw - o._raw;
    return r;
}

Fixed Fixed::operator*(const Fixed &o) const
{
    Fixed r;
    r._raw = (_raw * o._raw) / (1 << _bits);
    return r;
}

Fixed Fixed::operator/(const Fixed &o) const
{
    Fixed r;
    r._raw = (_raw * (1 << _bits)) / o._raw;
    return r;
}

// Incrementos e decrementos
Fixed &Fixed::operator++() { ++_raw; return *this; }
Fixed Fixed::operator++(int) { Fixed old(*this); ++_raw; return old; }
Fixed &Fixed::operator--() { --_raw; return *this; }
Fixed Fixed::operator--(int) { Fixed old(*this); --_raw; return old; }

// Min e Max
Fixed &Fixed::min(Fixed &a, Fixed &b) { return (a < b) ? a : b; }
const Fixed &Fixed::min(const Fixed &a, const Fixed &b) { return (a < b) ? a : b; }

Fixed &Fixed::max(Fixed &a, Fixed &b) { return (a > b) ? a : b; }
const Fixed &Fixed::max(const Fixed &a, const Fixed &b) { return (a > b) ? a : b; }

// Impressão
std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
    return out << value.toFloat();
}
