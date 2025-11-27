#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>
using namespace std;

int main()
{
    int distance = 0, depth = 0, moves = 0, aim = 0;
    string item_name;
    ifstream file_name("Input_Day2.txt");
    while (file_name >> item_name >> moves)
    {
        if (item_name == "forward") {
            distance += moves;
            depth += aim*moves;
        }
        else if (item_name == "down")
            aim += moves;
        else if (item_name == "up")
            aim -= moves;
    }
    cout << distance * depth;
}