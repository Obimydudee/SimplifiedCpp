#include "Core/Console.h"
#include "Core/IO/File.h"


int main()
{
    std::string filename = "test.txt";
    
    Console::Log("Fuck");
    Console::Log_Warn("Shit");
    Console::Log_Error("PISS");
    File::Write("Hello World!", std::ofstream(filename));

    std::string read = File::Read_to_String(std::ifstream(filename));

    Console::Log_Warn(read);
    Console::Log("Succesfully created file!");
    Console::Log("Reading file content..");
    File::Read_to_Console(std::ifstream(filename));
}
