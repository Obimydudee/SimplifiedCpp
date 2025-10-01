#include "../IO/File.h"
#include "../Console.h"
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#pragma once

using namespace std;


void File::Write(char input, ofstream path)
{
    if (path.is_open())
    {
        path << input << "\n";
    }
    else Console::Log_Error("Unable to open file");
}

void File::Write(string input, ofstream path)
{
    if (path.is_open())
    {
        path << input << "\n";
        path.close();
    }
    else Console::Log_Error("Unable to open file");
}

void File::Read_to_Console(ifstream path)
{
    string line;
    if (path.is_open())
    {
        while (getline(path, line))
        {
            Console::Log(line);
        }
        path.close();
    }
    else Console::Log_Error("Unable to open file");
}


string File::Read_to_String(ifstream path)
{
    if (path.is_open())
    {
        std::stringstream buffer;
        buffer << path.rdbuf();
        return buffer.str();
    }
    else Console::Log_Error("Unable to open file"); return "";
}