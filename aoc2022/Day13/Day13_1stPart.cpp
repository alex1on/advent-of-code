#include <iostream>
#include <fstream>
#include <string>

using namespace std;

char Origami[895][1311];


int main()
{
    ifstream file_name("Input_Day13_Array.txt");
    int x, y; //max_x = 0, max_y = 0;
    char garbage;
    int max_x = 1311, max_y = 895;
    //int max_x = 11, max_y = 15;

    /*
    while(!file_name.eof()) {
        file_name >> x;
        if(x > max_x) max_x = x + 1;
        file_name >> garbage;
        file_name >> y;
        if(y > max_y) max_y = y + 1;      
    }

    cout << max_x << " " << max_y << endl; // max_x = 1311 | max_y = 895
    */

    for (int i = 0; i < max_y; i++)
    {
        for (int j = 0; j < max_x; j++)
        {
            Origami[i][j] = '.';
        }
    }

    while (!file_name.eof())
    {
        file_name >> x;
        file_name >> garbage;
        file_name >> y;
        Origami[y][x] = '#';
    }

    // fold along x = 655;
    
    for(int i=0; i<895; i++) {
        for(int j =0; j<655; j++) {
            if(Origami[i][j] == '#' || Origami[i][1310-j] == '#') 
                Origami[i][j] = '#';
        }
    }


    int Dots = 0;
    for (int i = 0; i < 895; i++)
    {
        for (int j = 0; j < 655; j++)
        {
            cout << Origami[i][j] << " ";
            if (Origami[i][j] == '#')
                Dots++;
        }
        cout << endl;
    }

    cout << Dots << endl;
}
