#pragma once
#include "Console.h"
#include <iostream>
#include <string>

void Console::Log(char text) { std::cout << "[+] " << text << "\n"; }
void Console::Log(std::string text) { std::cout << "[+] " << text << "\n"; }
void Console::Log_Warn(char text) { std::cout << "[\x1B[93mWARN\033[0m] " << text << "\n"; }
void Console::Log_Warn(std::string text) { std::cout << "[\x1B[93mWARN\033[0m] " << text << "\n"; }
void Console::Log_Error(char text) { std::cout << "[\x1B[91mERROR\033[0m] " << text << "\n"; }
void Console::Log_Error(std::string text) { std::cout << "[\x1B[91mERROR\033[0m] " << text << "\n"; }
