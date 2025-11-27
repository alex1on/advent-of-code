#include <iostream>
#include <list>
#include <fstream>
#include <string>
#include <map>
#include <vector>

using namespace std;

int main() {
    ifstream file_name("Polymer_Input.txt");
    ifstream file_name2("Input_Day14.txt");
    //ifstream file_name("Test_Polymer.txt");
    //ifstream file_name2("Test_Input.txt");
    list<char> Polymer;
    char Polymer_Element, garbage;
    map<string, int> Polymerization_Table;
    int count = 1;
    string Adj_Elements;
    vector<char> Inbetween_Elements;
    char Inbetween_Element;

    file_name >> Polymer_Element;
    while(!file_name.eof()) {
        Polymer.push_back(Polymer_Element);
        file_name >> Polymer_Element;
    }

    //Polymer.pop_back();

    Inbetween_Elements.push_back(' ');

    while(!file_name2.eof()) {
        file_name2 >> Adj_Elements >> garbage >> garbage >> Inbetween_Element;
        //cout << Adj_Elements << endl;
        Polymerization_Table[Adj_Elements] = count;
        //cout << Polymerization_Table[Adj_Elements] << endl;
        count++;
        Inbetween_Elements.push_back(Inbetween_Element);
        //cout << Inbetween_Elements[Polymerization_Table[Adj_Elements]] << endl;
    }
    //if(Polymerization_Table["KFC"] != 0)
    //   cout << Inbetween_Elements[Polymerization_Table["SS"]] << endl;

    for(int j=0; j<10; j++) {
        for(auto i=Polymer.begin(); i != Polymer.end(); i++) {
            string Element_Pair;
            Element_Pair += *i;
            i++;
            if(i == Polymer.end()) break;
            Element_Pair += *i;
            if(Polymerization_Table[Element_Pair] != 0) 
                Polymer.insert(i, Inbetween_Elements[Polymerization_Table[Element_Pair]]);
            i--;      
        }
    }
    /*
    for(auto i=Polymer.begin(); i != Polymer.end(); i++) {
        cout << *i;
    }
    cout << endl;
    */

    Polymer.sort();
    for (auto i = Polymer.begin(); i != Polymer.end(); i++)
    {
        cout << *i;
    }
    cout << endl;

    int Counter_MCE = 0, Counter_LCE = INT16_MAX; //MCE = most common element
    int Counter = 0;

    for(auto i = Polymer.begin(); i != Polymer.end(); i++) {
        auto i_help = i;
        i++;
        if(*i == *i_help) Counter++;
        else {
            if(Counter > Counter_MCE) Counter_MCE = Counter + 1;
            if(Counter < Counter_LCE) Counter_LCE = Counter + 1;
            if(i == Polymer.end()) break;
            Counter = 0;
        }
        i--;
    }

    cout << Counter_MCE - Counter_LCE; 
}