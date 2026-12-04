#include <vector>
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

string ReadString()
{
    string str;

    cout << "Enter Your Data?\n";
    getline(cin, str);
    return str;
}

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

sClient ConvertLineToRecord(string Line, string separator = "#//#")
{
    sClient Client;
    vector<string> vClientData;

    vClientData = SplitString(Line, separator);

    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);

    return Client;
}

void    PrintClientRecord(sClient Client)
{
    cout << "\n\nThe following is the extracted client record:\n";
    cout << "\nAccount Number : " << Client.AccountNumber;
    cout << "\nPinCode        : " << Client.PinCode;
    cout << "\nName           : " << Client.Name;
    cout << "\nPhone          : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance << endl;
}

int main()
{
    string stLine = ReadString();

    cout << "\nLine Record is: \n";
    cout << stLine;

    sClient Client = ConvertLineToRecord(stLine);
    PrintClientRecord(Client);

    return (0);
}