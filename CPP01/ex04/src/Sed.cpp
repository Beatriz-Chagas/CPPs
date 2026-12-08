/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Sed.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:40:13 by chagas            #+#    #+#             */
/*   Updated: 2026/12/08 00:58:06 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/Sed.hpp"

Sed::Sed(const std::string &filename, const std::string &s1, const std::string &s2)
    : _filename(filename), _s1(s1), _s2(s2)
{}

Sed::~Sed()
{}

std::string Sed::replaceContent(const std::string &content)
{
    std::string result;
    std::string::size_type position = 0;
    std::string::size_type found;

    while ((found = content.find(_s1, position)) != std::string::npos)
    {
        result.append(content.substr(position, found - position));
        result.append(_s2);
        position = found + _s1.length();
    }

    result.append(content.substr(position));

    return result;
}

bool Sed::execute()
{
    std::ifstream inputFile(_filename.c_str());

    if (!inputFile.is_open())
    {
        std::cerr << "Error: Could not open input file." << std::endl;
        return false;
    }

    std::string content;
    std::string line;

    while (std::getline(inputFile, line))
    {
        content.append(line);

        if (!inputFile.eof())
            content.append("\n");
    }

    if (inputFile.bad())
    {
        std::cerr << "Error: Failed to read input file." << std::endl;
        inputFile.close();
        return false;
    }

    inputFile.close();

    std::string newContent = replaceContent(content);
    std::string outputFilename = _filename + ".replace";

    std::ofstream outputFile(outputFilename.c_str());

    if (!outputFile.is_open())
    {
        std::cerr << "Error: Could not create output file." << std::endl;
        return false;
    }

    outputFile << newContent;

    if (outputFile.fail())
    {
        std::cerr << "Error: Failed to write output file." << std::endl;
        outputFile.close();
        return false;
    }

    outputFile.close();

    return true;
}
