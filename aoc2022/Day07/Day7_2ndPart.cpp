#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>
#include <vector>
using namespace std;

/*
The median solution of the 1st part does not work on the 2nd part as the
distances (fuel consumption) is no longer linear. We can use the arithme
tic mean which is an approximation of the solution. As the mean is less 
than 0.5 from the best position, we simply check the two integers around 
the mean.
*/

int FuelCost(int x) {
    return (x*(x+1))/2;
}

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
        int total_fuel=0;
        for(int j=0; j<crab_position.size(); j++) {
            int distance = 0;
            distance = abs(crab_position[j] - i);

            total_fuel += FuelCost(distance);
        }
        if(i==0) min_fuel = total_fuel;
        if(total_fuel < min_fuel) min_fuel = total_fuel;
    }

    cout << min_fuel << endl;
}