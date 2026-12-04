#include <iostream>
#include <fstream>
using namespace std;

void    MyFile()
{
    fstream MyFile;
    MyFile.open("MyFile.txt", ios::out);

    if (MyFile.is_open())
    {
        MyFile << "Hi, This is the first line\n";
        MyFile << "Hi, This is the second line\n";
        MyFile << "Hi, This is the third line\n";

        MyFile.close();
    }
}


void    PrintFileContent(string FileName)
{
    fstream Myfile;
    Myfile.open(FileName, ios::in);

    if (Myfile.is_open())
    {
        string  Line;
    
        while (getline(Myfile, Line))
        {
            cout << Line << endl;
        }
        Myfile.close();
    }
}

int main()
{
    MyFile();
    PrintFileContent("MyFile.txt");
    fstream Myfile;
    Myfile.open("MyFile.txt", ios::out | ios::app);
    if (Myfile.is_open())
    {
        Myfile << "Hello, from C++ Level 2\n";
        Myfile << "Ahmad Bani Amer\n";
        Myfile << "Hi, this is second line\n";
        Myfile << "Hi, this is third line\n";

        Myfile.close();
    }

    return 0;
}
