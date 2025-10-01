#include <iostream>
#include <string>


class Console
{
public:
    static void Log(char text);
    static void Log(std::string text);
    static void Log_Warn(char text);
    static void Log_Warn(std::string text);
    static void Log_Error(char text);
    static void Log_Error(std::string text);
};
