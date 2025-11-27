#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

char Image[106][106];

string Pixel_String_3x3 (int i, int j) {
    string Pixel_3x3;
    Pixel_3x3 += Image[i-1][j-1];
    Pixel_3x3 += Image[i - 1][j];
    Pixel_3x3 += Image[i - 1][j + 1];
    Pixel_3x3 += Image[i][j - 1];
    Pixel_3x3 += Image[i][j];
    Pixel_3x3 += Image[i][j + 1];
    Pixel_3x3 += Image[i + 1][j - 1];
    Pixel_3x3 += Image[i + 1][j];
    Pixel_3x3 += Image[i + 1][j + 1];
    for(int pos=0; pos<9; pos++) {
        if(Pixel_3x3[pos] == '#') 
            Pixel_3x3[pos] = '1';
        else 
            Pixel_3x3[pos] = '0';
    }
    return Pixel_3x3;
}

int main() {
    fstream Image_Input("Input_Day20.txt");
    fstream Enhancement("Enhancement_Input.txt");
    vector<char> Decoder;
    char Pixel_Dec_Loc, Pixel;

    while(!Enhancement.eof()) {
        Enhancement >> Pixel_Dec_Loc;
        Decoder.push_back(Pixel_Dec_Loc);
    }

    for(int i=3; i<103; i++) {
        for(int j=3; j<103; j++) {
            Image_Input >> Pixel;
            Image[i][j] = Pixel;
        }
    }

    for(int j=0; j<3; j++) {
        for(int i=0; i<106; i++) {
            Image[j][i] = '.';
            Image[103 + j][i] = '.';
            Image[i][j] = '.';
            Image[i][103 + j] = '.';
        }
    }

    for (int i = 0; i < 106; i++)
    {
        for (int j = 0; j < 106; j++)
        {
            cout << Image[i][j];
            //if (Image[i][j] == '#')
                //Counter_Pixel_Lit++;
        }
        cout << endl;
    }
    cout << endl;

    for(int a = 0; a < 2; a++) {
        for(int i=2-a; i<104+a; i++) {
            for(int j=2-a; j<104+a; j++) {
                int Decoder_Loc = stoi(Pixel_String_3x3(i, j), 0, 2);
                Image[i][j] = Decoder[Decoder_Loc];
            }
        }
    }

    int Counter_Pixel_Lit = 0;
    for (int i = 0; i < 106; i++)
    {
        for (int j = 0; j < 106; j++)
        {
            cout << Image[i][j];
            if(Image[i][j] == '#')
                Counter_Pixel_Lit++;
        }
        cout << endl;
    }

    cout << Counter_Pixel_Lit;
}


