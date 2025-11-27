#include <iostream>
#include <fstream>  
#include <cstdio>
#include <string>
#include <vector>
using namespace std;

int main() {
    ifstream file_name("Input_Day8.txt");
    
    string number, garbage;    
    int counter=0, length;

    while(!file_name.eof()) {
        for(int i=0; i<11; i++) {
            file_name >> garbage; 
        }
        for(int i=0; i<4; i++) {
            file_name >> number;
            length = number.size();
            if(length == 2 || length == 3 || length == 4 || length == 7) counter++;
        }
    }

    cout << counter << endl;
}