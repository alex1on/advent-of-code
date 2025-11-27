#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

int input[102][102];

int main() {
    char in;
    int height;
    ifstream file_name("Input_Day9.txt");
    int risk_level_sum = 0;

    for(int i=0; i<102; i++) {
        input[0][i] = 10;
        input[i][0] = 10;
        input[101][i] = 10;
        input[i][101] = 10;
    }
    
    for(int i=0; i<100; i++) {
        for(int j=0; j<100; j++) {
            file_name >> in;
            height = in - '0';
            input[i+1][j+1] = height;
        }
    }

    for (int i = 1; i < 101; i++) {
        for (int j = 1; j < 101; j++) {
            if(input[i][j] < input[i-1][j] && input[i][j] < input[i+1][j] &&
               input[i][j] < input[i][j-1] && input[i][j] < input[i][j+1])
                risk_level_sum += input[i][j] + 1;
        }
    }

    cout << risk_level_sum << endl;
}
    



