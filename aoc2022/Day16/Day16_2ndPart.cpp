#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>

//902198718880 unit !

using namespace std;

int Version_Sum = 0;

int Find_Version(vector<char> v, int &it)
{
    string Version;
    for (int i = 0; i < 3; i++)
    {
        Version += v[it];
        it++;
    }
    cout << "Version: " << Version << endl;
    return stoi(Version, 0, 2);
}

int Find_TypeID(vector<char> v, int &it)
{
    string TypeID;
    for (int i = 0; i < 3; i++)
    {
        TypeID += v[it];
        it++;
    }
    cout << "Type: " << TypeID << endl;
    return stoi(TypeID, 0, 2);
}

int Type_ID_4(vector<char> v, int &it)
{
    //int start = it - 6;
    string Type_4;
    char Flag;
    do
    { 
        Flag = v[it];
        it++;
        for(int i=0; i<4; i++) {  
            Type_4 += v[it];
            it++;
        }
    } while (Flag != '0');
    //it += (it - start) % 4;
    return stoi(Type_4, 0 ,2);
}

void Type_ID_else(vector<char> v, int &it, int type)
{
    char Length_Type_ID;
    Length_Type_ID = v[it];
    it++;
    if (Length_Type_ID == '0')
    {
        string sub_packet_length;
        for (int i = 0; i < 15; i++)
        {
            sub_packet_length += v[it];
            it++;
        }
        int sub_packet_length_10 = stoi(sub_packet_length, 0, 2);
        int it_start = it;
        while (it - it_start < sub_packet_length_10)
        {
            int sub_packet_version = Find_Version(v, it);
            Version_Sum += sub_packet_version;
            cout << Version_Sum << endl;
            int sub_packet_typeID = Find_TypeID(v, it);
            if (sub_packet_typeID == 4)
            {
                int Data = Type_ID_4(v, it);
            }
            else
            {
                Type_ID_else(v, it, sub_packet_typeID);
            }
        }
    }
    else
    {
        string sub_packet_length;
        for (int i = 0; i < 11; i++)
        {
            sub_packet_length += v[it];
            it++;
        }
        int sub_packet_num_10 = stoi(sub_packet_length, 0, 2);
        int packet_num = 0;
        while (packet_num < sub_packet_num_10)
        {
            int sub_packet_version = Find_Version(v, it);
            Version_Sum += sub_packet_version;
            cout << Version_Sum << endl;
            int sub_packet_typeID = Find_TypeID(v, it);
            if (sub_packet_typeID == 4)
            {
                packet_num++;
                Type_ID_4(v, it);
            }
            else
            {
                packet_num++;
                Type_ID_else(v, it);
            }
        }
    }
    return;
}

int main()
{
    map<char, string> Decoder;
    Decoder['0'] = "0000";
    Decoder['1'] = "0001";
    Decoder['2'] = "0010";
    Decoder['3'] = "0011";
    Decoder['4'] = "0100";
    Decoder['5'] = "0101";
    Decoder['6'] = "0110";
    Decoder['7'] = "0111";
    Decoder['8'] = "1000";
    Decoder['9'] = "1001";
    Decoder['A'] = "1010";
    Decoder['B'] = "1011";
    Decoder['C'] = "1100";
    Decoder['D'] = "1101";
    Decoder['E'] = "1110";
    Decoder['F'] = "1111";
    ifstream file_name("Input_Day16.txt");
    vector<char> Binary;
    char Hex;
    while (!file_name.eof())
    {
        file_name >> Hex;
        for (int i = 0; i < 4; i++)
        {
            Binary.push_back(Decoder[Hex][i]);
        }
    }

    for (int i = 0; i < 4; i++)
        Binary.pop_back();

    int counter = 0;

    for (auto i = Binary.begin(); i != Binary.end(); i++)
    {
        cout << *i;
        counter++;
        if (counter % 4 == 0)
            cout << " ";
    }

    int it = 0;
    Version_Sum += Find_Version(Binary, it);
    cout << Version_Sum << endl;
    int Starting_Type = Find_TypeID(Binary, it)
    if (Starting_Type == 4)
    {
        Type_ID_4(Binary, it);
    }
    else
    {
        Type_ID_else(Binary, it, Starting_Type);
    }

    cout << Version_Sum;
}