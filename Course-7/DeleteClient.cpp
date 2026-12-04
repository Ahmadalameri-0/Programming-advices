#include <vector>
#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;
const string ClientsFileName = "Clients.txt";

struct  sClients
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
    bool MarkForDelete = false;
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

sClients    ConvertLineToRecord(string Line, string Separator = "#\\#")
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

string  ConvertRecordToLine(sClients Client, string Separator = "#\\#")
{
    string  stClientRecord = "";

    stClientRecord += Client.AccountNumber + Separator;
    stClientRecord += Client.PinCode + Separator;
    stClientRecord += Client.Name + Separator;
    stClientRecord += Client.Phone + Separator;
    stClientRecord += to_string(Client.AccountBalance);

    return stClientRecord;
}

vector<sClients> LoadClientsDataFromFile(string FileName)
{
    vector<sClients> vClient;
    fstream MyFile;
    MyFile.open(FileName, ios::in); // read Mode

    if (MyFile.is_open())
    {
        string Line;
        sClients Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertLineToRecord(Line);
            vClient.push_back(Client);
        }
        MyFile.close();
    }

    return vClient;
}

void    PrintClientCard(sClients Client)
{
    cout << "\nThe following are the client details:\n";
    cout << "\nAccount Number: " << Client.AccountNumber;
    cout << "\nPin Code      : " << Client.PinCode;
    cout << "\nName          : " << Client.Name;
    cout << "\nPhone         : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance;
}

bool    FindClientByAccountNumber(string Account, vector<sClients> vClients, sClients &Client)
{
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);

    for (sClients c : vClients)
    {
        if (c.AccountNumber == Account)
        {
            Client = c;
            return true;
        }
    }
    return false;
}

bool    MarkClientForDelete(string AccountNumber, vector<sClients>& vCLient)
{
    for (sClients & C : vCLient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            C.MarkForDelete = true;
            return true;
        }
    }

    return false;
}

vector <sClients> SaveClientDataToFile(string FileName, vector<sClients> vClient)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out); //overwrite

    string DataLine;

    if (MyFile.is_open())
    {
        for (sClients C : vClient)
        {
            if (C.MarkForDelete == false)
            {
                DataLine = ConvertRecordToLine(C);
                MyFile << DataLine << endl;
            }
        }
        MyFile.close();
    }
    return vClient;
}

bool    DeleteClientByAccountNumber(string AccountNumber, vector<sClients> &vClient)
{
    sClients Clients;
    char Answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, vClient, Clients))
    {
        PrintClientCard(Clients);

        cout << "\n\nare you sure you want delete this client? y/n ";
        cin >> Answer;
        if (Answer == 'y' || Answer == 'Y')
        {
            MarkClientForDelete(AccountNumber, vClient);
            SaveClientDataToFile(ClientsFileName, vClient);

            vClient = LoadClientsDataFromFile(ClientsFileName);
            cout << "\n\nClient Deleted Successfully.\n";
            return true;
        }
    }
    else
    {
        cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!";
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
    vector<sClients> vClients = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumer();

    DeleteClientByAccountNumber(AccountNumber, vClients);

    return (0);
}