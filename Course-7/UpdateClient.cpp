#include <iostream>
#include <vector>
#include <fstream>

using namespace std;
const string ClientsFileName = "Clients.txt";

struct  sClient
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

sClient     ConvertLineToRecord(string Line, string Separator = "#\\#")
{
    sClient Client;
    vector<string> vClient;

    vClient = SplitString(Line, Separator);

    Client.AccountNumber = vClient[0];
    Client.PinCode = vClient[1];
    Client.Name = vClient[2];
    Client.Phone = vClient[3];
    Client.AccountBalance = stod(vClient[4]);

    return Client;
}

string  ConvertRecordToLine(sClient Client, string Separator = "#\\#")
{
    string  stClientRecord = "";

    stClientRecord += Client.AccountNumber + Separator;
    stClientRecord += Client.PinCode + Separator;
    stClientRecord += Client.Name + Separator;
    stClientRecord += Client.Phone + Separator;
    stClientRecord += to_string(Client.AccountBalance);

    return stClientRecord;
}

vector<sClient> LoadClientsDataFromFile(string FileName)
{
    vector<sClient> vClient;
    fstream MyFile;
    MyFile.open(FileName, ios::in); // read Mode

    if (MyFile.is_open())
    {
        string Line;
        sClient Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertLineToRecord(Line);
            vClient.push_back(Client);
        }
        MyFile.close();
    }

    return vClient;
}

void    PrintClientCard(sClient Client)
{
    cout << "\nThe following are the client details:\n";
    cout << "\nAccount Number: " << Client.AccountNumber;
    cout << "\nPin Code      : " << Client.PinCode;
    cout << "\nName          : " << Client.Name;
    cout << "\nPhone         : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance;
}

bool    FindClientByAccountNumber(string Account, vector<sClient> vClients, sClient &Client)
{
    vector<sClient> vClient = LoadClientsDataFromFile(ClientsFileName);

    for (sClient c : vClients)
    {
        if (c.AccountNumber == Account)
        {
            Client = c;
            return true;
        }
    }
    return false;
}

sClient ChangeClientRecord(string AccountNumber)
{
    sClient Client;

    Client.AccountNumber = AccountNumber;

    cout << "\n\nEnter PinCode? ";
    getline(cin >> ws, Client.PinCode);

    cout << "\n\nEnter Name? ";
    getline(cin, Client.Name);

    cout << "\n\nEnter Phone? ";
    getline(cin, Client.Phone);

    cout << "Enter AccountBalance? ";
    cin >> Client.AccountBalance;

    return Client;
}

vector <sClient> SaveClientDataToFile(string FileName, vector<sClient> vClient)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out); //overwrite

    string DataLine;

    if (MyFile.is_open())
    {
        for (sClient C : vClient)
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

bool    UpdateClientByAccountNumber(string AccountNumber, vector<sClient> &vClient)
{
    sClient Client;
    char Answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, vClient, Client))
    {
        PrintClientCard(Client);

        cout << "\n\nAre you sure you want update this client? y/n ";
        cin >> Answer;
        if (Answer == 'y' || Answer == 'Y')
        {
            for (sClient &c : vClient)
            {
                if (c.AccountNumber == AccountNumber)
                {
                    c = ChangeClientRecord(AccountNumber);
                    break;
                }
            }
            SaveClientDataToFile(ClientsFileName, vClient);

            cout << "\n\nClient Updated Successfully.";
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
    vector<sClient> vClient = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumer();

    UpdateClientByAccountNumber(AccountNumber, vClient);

    return (0);
}