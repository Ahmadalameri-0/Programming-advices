#include <iostream>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;
const string ClientsFileNme = "Clients.txt";

struct  sClients
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};

vector<string> SplitString(string str, string Delimiter)
{
    vector<string> vString;

    short   position = 0;
    string  sWord;

    while ((position = str.find(Delimiter)) != std::string::npos)
    {
        sWord = str.substr(0, position);

        if (sWord != "")
        {
            vString.push_back(sWord);
        }

        str.erase(0, position + Delimiter.length());
    }

    if (str != "")
    {
        vString.push_back(str);
    }
    return vString;
}

sClients    ConvertLineRecord(string Line, string Separator = "#\\#")
{
    sClients    Client;
    vector<string> vClient;

    vClient = SplitString(Line, Separator);

    Client.AccountNumber = vClient[0];
    Client.PinCode = vClient[1];
    Client.Name = vClient[2];
    Client.Phone = vClient[3];
    Client.AccountBalance = stod(vClient[4]);

    return Client;
}

vector<sClients> LoadClientsDataFromFile(string FileName)
{
    vector<sClients> vClient;
    fstream MyFile;
    MyFile.open(FileName, ios::in);

    if (MyFile.is_open())
    {
        string Line;
        sClients Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertLineRecord(Line);
            vClient.push_back(Client);
        }
        MyFile.close();
    }

    return vClient;
}

void    PrintClientCard(sClients Client)
{
    cout << "\nThe following are the client details:\n";
    cout << "\nAccount Number : " << Client.AccountNumber;
    cout << "\nPinCode        : " << Client.PinCode;
    cout << "\nName           : " << Client.Name;
    cout << "\nPhone          : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance << endl;
}

bool    FindClientByAccountNumber(string Account, sClients & Client)
{
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileNme);

    for (sClients c : vClient)
    {
        if (c.AccountNumber == Account)
        {
            Client = c;
            return true;
        }
    }
    return false;
}

string  ReadClientAccountNumer()
{
    string AccountNumber = "";
    cout << "\nPlease enter AccountNumber? ";
    cin >> AccountNumber;
    return AccountNumber;
}

int main()
{
    sClients Client;
    string AccountNumber = ReadClientAccountNumer();

    if (FindClientByAccountNumber(AccountNumber, Client))
    {
        PrintClientCard(Client);
    }
    else
    {
        cout << "\nClient with Account Number (" << AccountNumber << ") Not Found!";
    }

    return (0);
}
