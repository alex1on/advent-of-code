#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>
#include <vector>
using namespace std;

vector<unsigned int> lanterfish_state;
unsigned int initial_state;

int main() {
    ifstream file_name("Input_Day6.txt");
    
    char comma;
    
    cout <<  lanterfish_state.max_size();

    while(!file_name.eof()) {
        file_name >> initial_state;
        lanterfish_state.push_back(initial_state);
        file_name >> comma;
    }

    cout << "Initial state: ";

    for(auto i=lanterfish_state.begin(); i<lanterfish_state.end(); i++) {
        cout << *i << ",";
    }
    cout << endl;


    for(int i=0; i<80; i++) {
        cout << "Day " << i+1 << " : ";
        //auto end = lanterfish_state.end();
        for (int j=0; j<lanterfish_state.size(); j++) {
            if(lanterfish_state[j] == 0) {
                lanterfish_state.push_back(9);
                lanterfish_state[j] = 6;
            } 
            else {
                lanterfish_state[j]--;
            }            
        } 
        //for (auto in = lanterfish_state.begin(); in < lanterfish_state.end(); in++) 
        //      cout << *in << " ";
        
        cout << endl; 
        cout << lanterfish_state.size() << endl;
    }
}