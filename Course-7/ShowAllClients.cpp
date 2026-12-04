#include <vector>
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;
const   string  ClientsFileName = "Clients.txt";

struct  sClients
{
    string  AccountNumber;
    string  PinCode;
    string  Name;
    string  Phone;
    double  AccountBalance;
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

void    PrintClientRecord(sClients Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(12) << left << Client.PinCode;
    cout << "| " << setw(20) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(10) << left << Client.AccountBalance;
}

void    PrintAllClientsData(vector<sClients> vClients)
{
    cout << "\n\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
    cout << "\n------------------------------------------------";
    cout << "-----------------------------------------" << endl;

    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(12) << "Pin Code";
    cout << "| " << left << setw(20) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(10) << "Balance";
    cout << "\n------------------------------------------------";
    cout << "-----------------------------------------" << endl;

    for (sClients Client : vClients)
    {
        PrintClientRecord(Client);
        cout << endl;
    }
}

int main()
{
    vector <sClients> vClients = LoadClientsDataFromFile(ClientsFileName);
    PrintAllClientsData(vClients);

    return (0);
}