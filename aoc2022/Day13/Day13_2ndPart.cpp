#include <iostream>
#include <fstream>
#include <string>

using namespace std;

char Origami[895][1311];

void FoldX(int fold_position, char arr[][1311], int &max_x, int &max_y)
{
    for (int i = 0; i < max_y; i++)
    {
        for (int j = 0; j < fold_position; j++)
        {
            if (Origami[i][j] == '#' || Origami[i][max_x - 1 - j] == '#')
                Origami[i][j] = '#';
        }
    }
    max_x = fold_position;
    return;
}

void FoldY(int fold_position, char arr[][1311], int &max_x, int &max_y)
{
    for (int j = 0; j < max_x; j++)
    {
        for (int i = 0; i < fold_position; i++)
        {
            if (Origami[i][j] == '#' || Origami[max_y - 1 - i][j] == '#')
                Origami[i][j] = '#';
        }
    }
    max_y = fold_position;
    return;
}

int main() {
    ifstream file_name("Input_Day13_Array.txt");
    //ifstream file_name("Test_Array.txt");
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

    for(int i=0; i<max_y; i++) {
        for(int j=0; j<max_x; j++) {
           Origami[i][j] = '.';
        }
    }

    while(!file_name.eof()) {
        file_name >> x;
        file_name >> garbage;
        file_name >> y;
        Origami[y][x] = '#';
    }

    ifstream file_fold("Input_Day13.txt");
    //ifstream file_fold("Test.txt");
    string fold, along;
    char fold_type;
    int fold_position;
    while(!file_fold.eof()) {
        file_fold >> fold >> along >> fold_type >> garbage >> fold_position;
        if(fold_type == 'x') {
            FoldX(fold_position, Origami, max_x, max_y);
        }
        else {
            FoldY(fold_position, Origami, max_x, max_y);
        }
    }

    for (int i = 0; i < max_y; i++)
    {
        for (int j = 0; j < max_x; j++)
        {
            cout << Origami[i][j] << " ";

        }
        cout << endl;
    }

}
