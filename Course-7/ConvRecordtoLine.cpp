#include <iostream>

using namespace std;

struct  sClient
{
    string  AccountNumber;
    string  PinCode;
    string  Name;
    string  Phone;
    double  AccountBalance;
};

sClient ReadNewClient()
{
    sClient Client;

    cout << "Enter Account Number? ";
    getline(cin, Client.AccountNumber);

    cout << "Enter PinCode? ";
    getline(cin, Client.PinCode);

    cout << "Enter Your Name? ";
    getline(cin, Client.Name);

    cout << "Enter Your Phone? ";
    getline(cin, Client.Phone);

    cout << "Enter AccountBalance? ";
    cin >> Client.AccountBalance;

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

int main()
{
    cout << "\nPlease Enter Client Data? \n\n";

    sClient Client;
    Client = ReadNewClient();

    cout << "\n\nClient Record for Saving is: \n";
    cout << ConvertRecordToLine(Client) << endl;

    return (0);
}