#include <vector>
#include <iostream>
#include <fstream>

using namespace std;

// void    LoadDataFromFileToVector(string FilaName, vector <string> &vFileContent)
// {
//     fstream MyFile;
//     MyFile.open(FilaName, ios::in);

//     if (MyFile.is_open())
//     {
//         string Line;
//         while (getline(MyFile, Line))
//         {
//             vFileContent.push_back(Line);
//         }
//         MyFile.close();
//     }
// }


void    saveVectorToFile(string FileName, vector <string> vFileContent)
{
    fstream MyFile;
    MyFile.open("MyFile.txt", ios::out);

    if (MyFile.is_open())
    {
        for (string &Line : vFileContent)
        {
            if (Line != "")
            {
                MyFile << Line << endl;
            }
        }

        MyFile.close();
    }
}

int main()
{
    vector<string> vFileContent{"Ahmad", "Bani", "Amer", "abo-hadhoud"};

    saveVectorToFile("MyFile.txt", vFileContent);

    // LoadDataFromFileToVector("MyFile.txt", vFileContent);

    // for (string &Line : vFileContent)
    // {
    //     cout << Line << endl;
    // }

    return 0;
}
