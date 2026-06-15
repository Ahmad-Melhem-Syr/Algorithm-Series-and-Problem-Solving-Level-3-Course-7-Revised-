#include <string>
#include <vector>
#include <cctype>
#include <iomanip>
#include <fstream>
#include <iostream>
using namespace std;

struct stData
{
    string AccountNumber = "";
    string PinCode = "";
    string Name = "";
    string Phone = "";
    float AccountBalance = 0;
};

vector <string> SplitString(string Line, string Delimiter = "#//#")
{
    vector <string> Vstring;
    string Word = "";
    short pos = 0;

    while ((pos = Line.find(Delimiter)) != std::string::npos)
    {
        Word = Line.substr(0, pos);
        if (!Word.empty() && Word.find_first_not_of(' ') != string::npos)
        {
            Vstring.push_back(Word);
        }
        Line.erase(0, pos + Delimiter.length());
    }
    if (!Line.empty() && Line.find_first_not_of(' ') != string::npos)
    {
        Vstring.push_back(Line);
    }
    return Vstring;
}

stData ConvertLineToData(string Line, string Delimiter = "#//#")
{
    vector <string> Vstring = SplitString(Line, Delimiter);
    stData Client;

    if (Vstring.size() >= 5)
    {
        Client.AccountNumber = Vstring[0];
        Client.PinCode = Vstring[1];
        Client.Name = Vstring[2];
        Client.Phone = Vstring[3];
        Client.AccountBalance = stof(Vstring[4]);
    }
    return Client;
}

vector <stData> GetAllClientRecords(string FileName = "stDatafile.txt")
{
    fstream MyFile;
    vector <stData> VClientData;
    MyFile.open(FileName, ios::in);
    if (MyFile.is_open())
    {
        string Line = "";
        while (getline(MyFile, Line))
        {
            if (!Line.empty() && Line.find_first_not_of(' ') != string::npos)
            {
                stData stData = ConvertLineToData(Line);
                VClientData.push_back(stData);
            }
        }
        MyFile.close();
    }
    return VClientData;
}
void PrintClientInfo(stData Client)
{
    cout << "| " << setw(15) << Client.AccountNumber;
    cout << "| " << setw(10) << Client.PinCode;
    cout << "| " << setw(20) << Client.Name;
    cout << "| " << setw(10) << Client.Phone;
    cout << "| " << setw(10) << Client.AccountBalance << endl;
}

void PrintVec(vector <stData> VClient)
{
    cout << setw(45) << " Client List (" << VClient.size() << ") Client(s) \n\n";
    cout << "_________________________________________________________________________\n\n";
    cout << left << "| " << setw(15) << "Account Number";
    cout << left << "| " << setw(10) << "Pin Code";
    cout << left << "| " << setw(20) << "Client Name";
    cout << left << "| " << setw(10) << "Phone";
    cout << left << "| " << setw(10) << "Balance";
    cout << "\n_________________________________________________________________________\n\n";

    for (stData& Client : VClient)
    {
        PrintClientInfo(Client);
    }
    cout << "\n_________________________________________________________________________\n\n";
}

int main()
{
    vector <stData> VClientData = GetAllClientRecords();
    PrintVec(VClientData);
    system("pause > 0");
}