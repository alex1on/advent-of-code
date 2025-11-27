#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file_name("Input_Day6.txt");
    char comma;
    vector<int> lanterfish_state;
    int initial_state;

    while (!file_name.eof()) {
        file_name >> initial_state;
        lanterfish_state.push_back(initial_state);
        file_name >> comma;
    }

    uint64_t state[9];
    for(int i=0; i<9; i++) {
        state[i]=0;
    }

    for (int i = 0; i < lanterfish_state.size(); i++) {
        int x = lanterfish_state[i];
        state[x]++;
    }

    uint64_t newborn = 0;
    uint64_t sum = 0;
    for(int i=0; i<1000000000; i++) {
        newborn = state[0];
        for(int j=0; j<8; j++) {            
            state[j] = state[j+1];
        }
        state[8] = newborn;
        state[6] += newborn;
        //cout << "Day " << i + 1 << " ";
        //for (int k = 0; k < 9; k++) cout << state[k] << " ";
        //cout << endl;        
    }

    for(int i=0; i<9; i++) sum += state[i];
    cout << sum << endl;
}
