#include "Core/Console.h"
#include "Core/IO/File.h"


int main()
{
    std::string filename = "test.txt";
    
    Console::Log("Log");
    Console::Log_Warn("Warning Log");
    Console::Log_Error("Error Log");
    File::Write("Hello World!", std::ofstream(filename));

	//reading the content of the file we just created
    std::string read = File::Read_to_String(std::ifstream(filename));

	
    Console::Log_Warn(read);
    Console::Log("Succesfully created file!");
    Console::Log("Reading file content..");
    File::Read_to_Console(std::ifstream(filename));
}
