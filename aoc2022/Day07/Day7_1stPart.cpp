#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>
#include <vector>
using namespace std;

/*
Better solution by finding the *Median* of the numbers.
Median: is the value separating the higher half from the lower half of a data sample, a population, or a probability distribution.
*/

int main() {
    vector<int> crab_position;

    int position;
    ifstream file_name("Input_Day7.txt");
    char comma;

    while(!file_name.eof()) {
        file_name >> position;
        crab_position.push_back(position);
        file_name >> comma;
    }

    int min_num = crab_position[0];
    int max_num = crab_position[0];

    for(int i=0; i<crab_position.size(); i++) {
        if(crab_position[i] < min_num) min_num = crab_position[i];
        if(crab_position[i] > max_num) max_num = crab_position[i];
    }
    
    int min_fuel = 0;
    for(int i=0; i<=max_num; i++) {
        int total_fuel = 0;
        for(int j=0; j<crab_position.size(); j++) {
            total_fuel += abs(crab_position[j]-i);            
        }
        if(i==0) min_fuel = total_fuel;
        if(total_fuel < min_fuel) min_fuel = total_fuel;
    }

    cout << min_fuel << endl;
}