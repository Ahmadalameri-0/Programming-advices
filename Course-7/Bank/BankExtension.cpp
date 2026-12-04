#include <iostream>
#include <vector>
#include <iomanip>
#include <fstream>
#include <limits>

using namespace std;

const   string  ClientsFileName = "Clients.txt";

void    ShowMainMenu();
void    ShowTransactionsMenu();

struct sClients
{
    string  AccountNumber;
    string  PinCode;
    string  Name;
    string  Phone;
    double  AccountBalance;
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

bool    ClientExistByAccountNumber(string AccountNumber, string FileName)
{
    vector<sClients> vClient;
    fstream MyFile;
    MyFile.open(FileName, ios::in); // read mode
    if (MyFile.is_open())
    {
        string Line;
        sClients Client;
        while(getline(MyFile, Line))
        {
            Client = ConvertLineRecord(Line);
            if (Client.AccountNumber == AccountNumber)
            {
                MyFile.close();
                return true;
            }
            vClient.push_back(Client);
        }
        MyFile.close();
    }
    return false;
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

sClients    ReadNewClient()
{
    sClients    Client;
    cout << "Enter Account Number? ";
    getline(cin >> ws, Client.AccountNumber);
    while (ClientExistByAccountNumber(Client.AccountNumber, ClientsFileName))
    {
        cout << "\nClient With [" << Client.AccountNumber << "] already exists, Enter another Account Number? ";
        getline(cin >> ws, Client.AccountNumber);
    }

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
    sClients    Client;
    Client = ReadNewClient();
    AddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client));
}

void    AddNewClients()
{
    char AddMore = 'Y';
    do
    {
        cout << "Adding New Client:\n\n";
        AddNewClient();
        cout << "\nClient Added Successfully, do you want to add more clients? Y/N? ";
        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');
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

sClients ChangeClientRecord(string AccountNumber)
{
    sClients Client;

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

void    PrintClientRecordBalanceLine(sClients Client)
{
    cout << "| " << setw(22) << left << Client.AccountNumber;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.AccountBalance;
}

void    ShowAllClientScreen()
{
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);

    cout << "\n\t\t\t\tClient List (" << vClient.size() << ") Client(s).";
    cout << "\n------------------------------------------------";
    cout << "-----------------------------------------" << endl;

    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(12) << "Pin Code";
    cout << "| " << left << setw(20) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(10) << "Balance";
    cout << "\n------------------------------------------------";
    cout << "-----------------------------------------" << endl;

    if (vClient.size() == 0)
        cout << "\t\t\tNo Clients Available In the System!";
    else
        for (sClients Client : vClient)
        {
            PrintClientRecord(Client);
            cout << endl;
        }

     cout << "\n------------------------------------------------";
    cout << "-----------------------------------------\n" << endl;
}

void    ShowTotalBalance()
{
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);

    cout << "\n\t\t\t\tBalance List (" << vClient.size() << ") Client(s).";
    cout << "\n---------------------------------------------------";
    cout << "-----------------------------------------------\n" << endl;
    cout << "| " << left << setw(22) << "Account Number";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n---------------------------------------------------";
    cout << "-----------------------------------------------\n" << endl;

    double TotalBalances = 0;

    if (vClient.size() == 0)
        cout << "\t\t\tNO Clients Available In the System!";
    else
        for (sClients Client : vClient)
        {
            PrintClientRecordBalanceLine(Client);
            TotalBalances += Client.AccountBalance;
            cout << endl;
        }
    cout << "\n---------------------------------------------------";
    cout << "-----------------------------------------------\n" << endl;
    cout << "\t\t\t     Total Balances = " << TotalBalances;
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

bool    UpdateClientByAccountNumber(string AccountNumber, vector<sClients> &vClient)
{
    sClients Client;
    char Answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, vClient, Client))
    {
        PrintClientCard(Client);

        cout << "\n\nAre you sure you want update this client? y/n ";
        cin >> Answer;
        if (Answer == 'y' || Answer == 'Y')
        {
            for (sClients &c : vClient)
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

bool    DepositBalanceToClientByAccountNumber(string AccountNumber, double Amount, vector<sClients> &vClient)
{
    char Answer = 'n';
    cout << "\nAre you sure you want perform this transaction? y/n? ";
    cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        for (sClients &c : vClient)
        {
            if (c.AccountNumber == AccountNumber)
            {
                c.AccountBalance += Amount;
                SaveClientDataToFile(ClientsFileName, vClient);
                cout << "\n\nDone Successfully. New Balance is: " << c.AccountBalance;
                return true;
            }
        }
    }
    return false;
}

void    ShowAddNewClientScreen()
{
    cout << "\n-----------------------------\n";
    cout << "\tAdd New Clients Screen";
    cout << "\n-----------------------------\n";

    AddNewClients();
}

string  ReadClientAccountNumber()
{
    string AccountNumber = "";
    cout << "\nPlease enter AccountNumber? ";
    cin >> AccountNumber;
    return AccountNumber;
}

void    ShowDeleteClientScreen()
{
    cout << "\n-----------------------------\n";
    cout << "\tDelete Client Screen";
    cout << "\n-----------------------------\n";
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumber();
    DeleteClientByAccountNumber(AccountNumber, vClient);
}

void    ShowUpdateClientScreen()
{
    cout << "\n-----------------------------\n";
    cout << "\tUpdate Client Info Screen";
    cout << "\n-----------------------------\n";
    vector<sClients> vClinet = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumber();
    UpdateClientByAccountNumber(AccountNumber, vClinet);
}

void    ShowFindClientScreen()
{
    cout << "\n-----------------------------\n";
    cout << "\tFind Clients Screen";
    cout << "\n-----------------------------\n";
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);
    sClients Client;
    string AccountNumber = ReadClientAccountNumber();

    if (FindClientByAccountNumber(AccountNumber, vClient, Client))
        PrintClientCard(Client);
    else
        cout << "\nClient with Account Number [" << AccountNumber << "] is not found!";
}

void    ShowEndScreen()
{
    cout << "\n-------------------------\n";
    cout << "\tProgram Ends :-)";
    cout << "\n-------------------------\n";
}

void    ShowDepositScreen()
{
    cout << "\n----------------------------------------\n";
    cout << "\tDeposit Screen.";
    cout << "\n----------------------------------------\n";

    sClients Client;
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumber();

    while (!FindClientByAccountNumber(AccountNumber, vClient, Client))
    {
        cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
        AccountNumber = ReadClientAccountNumber();
    }
    PrintClientCard(Client);
    double Amount = 0;
    cout << "\nPlease Enter Deposit Amount? ";
    cin >> Amount;
    DepositBalanceToClientByAccountNumber(AccountNumber, Amount, vClient);
}

void    ShowWithDrawScreen()
{
    cout << "\n----------------------------------------\n";
    cout << "\tWithdraw Screen.";
    cout << "\n----------------------------------------\n";

    sClients Client;
    vector<sClients> vClient = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumber();

    while (!FindClientByAccountNumber(AccountNumber, vClient, Client))
    {
        cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
        AccountNumber = ReadClientAccountNumber();
    }
    PrintClientCard(Client);

    double Amount = 0;
    cout << "\nPlease enter withdraw amount? ";
    cin >> Amount;

    while (Amount > Client.AccountBalance)
    {
        cout << "\nAmount Exceeds the balance, you can withdraw up to: " << Client.AccountBalance;
        cout << "Please enter another amount? ";
        cin >> Amount;
    }
    DepositBalanceToClientByAccountNumber(AccountNumber, Amount * -1, vClient);
}

void    ShowTotalBalanceScreen()
{
    ShowTotalBalance();
}

enum enTransactionMenu
{
    eDeposit = 1, eWithdraw = 2,
    eShowBalance = 3, eShoMainMenu = 4
};

enum    enMainMenuOptions
{
    eListClients = 1, eAddNewClient = 2,
    eDeleteClient = 3, eUpdateClient = 4,
    eFindClient = 5, eTransactions = 6, eExit = 7
};

void    GoBackToTransactionMenu()
{
    cout << "\n\nPress any Enter to go back to Transactions Menu...\n";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
    ShowTransactionsMenu();
}

void GoBackToMainMenu()
{
    cout << "\n\nPress Enter to go back to Main Menu...\n\n";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    ShowMainMenu();
}

short   ReadTransactionMenu()
{
    cout << "Choose what do you want to do? [1 to 4]? ";
    short Choice = 0;
    cin >> Choice;
    return Choice;
}

void    PerformanceTransactionMenu(enTransactionMenu TransactionOption)
{
    switch (TransactionOption)
    {
    case enTransactionMenu::eDeposit:
    {
        system("clear");
        ShowDepositScreen();
        GoBackToTransactionMenu();
        break;
    }

    case enTransactionMenu::eWithdraw:
    {
        system("clear");
        ShowWithDrawScreen();
        GoBackToTransactionMenu();
        break;
    }

    case enTransactionMenu::eShowBalance:
    {
        system("clear");
        ShowTotalBalanceScreen();
        GoBackToTransactionMenu();
        break;
    }

    case enTransactionMenu::eShoMainMenu:
    {
        ShowMainMenu();
    }
    }
}

void    ShowTransactionsMenu()
{
    system("clear");
    cout << "=======================================\n";
    cout << "\t\tTransactions Menu Screen\n";
    cout << "=======================================\n";
    cout << "\t[1] Deposit.\n";
    cout << "\t[2] Withdraw.\n";
    cout << "\t[3] Total Balance.\n";
    cout << "\t[4] Main Menu.\n";
    cout << "=======================================\n";
    PerformanceTransactionMenu((enTransactionMenu)ReadTransactionMenu());
}

short   ReadMainMenuOption()
{
    cout << "Choose what do you want to do? [1 to 7]? ";
    short Choice = 0;
    cin >> Choice;
    return Choice;
}

void    PerformMainMenuOption(enMainMenuOptions MainMenuOption)
{
    switch (MainMenuOption)
    {
    case enMainMenuOptions::eListClients:
        system("clear");
        ShowAllClientScreen();
        GoBackToMainMenu();
        break;
    case enMainMenuOptions::eAddNewClient:
        system("clear");
        ShowAddNewClientScreen();
        GoBackToMainMenu();
        break;
    case enMainMenuOptions::eDeleteClient:
        system("clear");
        ShowDeleteClientScreen();
        GoBackToMainMenu();
        break;
    case enMainMenuOptions::eUpdateClient:
        system("clear");
        ShowUpdateClientScreen();
        GoBackToMainMenu();
        break;
    case enMainMenuOptions::eFindClient:
        system("clear");
        ShowFindClientScreen();
        GoBackToMainMenu();
        break;
    case enMainMenuOptions::eTransactions:
        system("clear");
        ShowTransactionsMenu();
        break;
    case enMainMenuOptions::eExit:
        system("clear");
        ShowEndScreen();
        break;
    }
}

void    ShowMainMenu()
{
    system("clear");
    cout << "=======================================\n";
    cout << "\t\tMain Menu Screen\n";
    cout << "=======================================\n";
    cout << "\t[1] Show Client List.\n";
    cout << "\t[2] Add New Client.\n";
    cout << "\t[3] Delete Client.\n";
    cout << "\t[4] Update Client Info.\n";
    cout << "\t[5] Find Client.\n";
    cout << "\t[6] Transactions.\n";
    cout << "\t[7] Exit.\n";
    cout << "=======================================\n";
    PerformMainMenuOption((enMainMenuOptions)ReadMainMenuOption());
}

int main()
{
    ShowMainMenu();
    cin.get();
    return (0);
}