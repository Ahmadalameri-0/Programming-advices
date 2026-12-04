#include <iostream>
#include <fstream>

using namespace std;
const   string  ClientFileName = "Clients.txt";

struct  stClient
{
    string  AccountName;
    string  PinCode;
    string  Name;
    string  Phone;
    double  AccountBalance;
};

stClient    ReadNewClient()
{
    stClient    Client;

    cout << "Enter Your AccountName? ";
    getline(cin >> ws, Client.AccountName);

    cout << "Enter Your PinCode? ";
    getline(cin, Client.PinCode);

    cout << "Enter Your Name? ";
    getline(cin, Client.Name);

    cout << "Enter Your Phone? ";
    getline(cin, Client.Phone);

    cout << "Enter AccountBalance? ";
    cin >> Client.AccountBalance;

    return Client;
}

string  ConvertRecordToLine(stClient Client, string Separator = "#\\#")
{
    string  stClientRecord = "";

    stClientRecord += Client.AccountName + Separator;
    stClientRecord += Client.PinCode + Separator;
    stClientRecord += Client.Name + Separator;
    stClientRecord += Client.Phone + Separator;
    stClientRecord += to_string(Client.AccountBalance);

    return stClientRecord;
}

void    AddDataLineToFile(string FileName, string stDataLine)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << stDataLine << endl;
        MyFile.close();
    }
}

void    AddNewClient()
{
    stClient    Client;
    Client = ReadNewClient();
    AddDataLineToFile(ClientFileName, ConvertRecordToLine(Client));
}

void    AddClient()
{
    char    AddMore = 'Y';

    do
    {
        system("clear");
        cout << "\nAdding New Client:\n\n";
        AddNewClient();
        cout << "\nClient Added Successfully, do you want to add more client? ";
        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');
}

int main()
{
    AddClient();

    return (0);
}