/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:55:50 by chagas            #+#    #+#             */
/*   Updated: 2026/12/10 12:31:12 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int _fixedPointValue;
        static const int _fractionalBits = 8;

    public:
        // Forma Canônica Ortodoxa
        Fixed();
        Fixed(const Fixed& other);
        Fixed& operator=(const Fixed& other);
        ~Fixed();

        // Novos construtores
        Fixed(const int value);
        Fixed(const float value);

        // Conversões
        float   toFloat(void) const;
        int     toInt(void) const;

        // Getter e setter
        int     getRawBits(void) const;
        void    setRawBits(int const raw);

};

// Sobrecarga do operador <<
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif
