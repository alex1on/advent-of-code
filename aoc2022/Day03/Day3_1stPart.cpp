#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>
using namespace std;

int main() {
    string GammaRate, EpsilonRate;
    char Input;
    int GRates[12], ERates[12];
    for (int i = 0; i < 12; i++) {
        GRates[i]=0;
        ERates[i]=0;
    }
    ifstream file_name("Input_Day3.txt");
    while(!file_name.eof()) {
        for(int i=0; i<12; i++) {
            file_name >> Input;
            if(Input == '1') GRates[i]++;                      
        }
    }
    for(int i=0; i<12; i++) {
        if(GRates[i] > 500) {
            GRates[i]=1;
            ERates[i]=0;
        }
        else {
            GRates[i]=0;             
            ERates[i]=1;
        }
    }
    for(int i : GRates) {
        GammaRate += to_string(i);
    }
    for(int i : ERates) {
        EpsilonRate += to_string(i);
    }

    int GammaRate_10 = 0, EpsilonRate_10 = 0;
    GammaRate_10 = stoi(GammaRate, 0, 2);
    EpsilonRate_10 = stoi(EpsilonRate, 0, 2);

    cout << GammaRate_10*EpsilonRate_10 << endl;
}