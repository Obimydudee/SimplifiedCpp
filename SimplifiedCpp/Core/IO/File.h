#include <iostream>
#include <string>
#include <fstream>
#pragma once

class File
{
public:
    static void Write(char input, std::ofstream path);
    static void Write(std::string input, std::ofstream path);
    static void Read_to_Console(std::ifstream path);
    static std::string Read_to_String(std::ifstream path);
};
