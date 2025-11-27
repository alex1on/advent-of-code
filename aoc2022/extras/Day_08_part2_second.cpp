#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main()
{

    string input, s, garbage;
    string decoding[10];
    for (int i = 0; i < 10; i++)
        decoding[i] = 'x';

    vector<string> dec2;
    int sum = 0;

    ifstream file("Input_Day8.txt");
    //while (!file.eof()) {
    for (int i = 0; i < 10; i++)
    {
        file >> input;
        cout << input << " ";
        dec2.push_back(input);
    }
    for (int k = 0; k < 10; k++)
    {
        for (int i = 0; i < 10; i++)
        {
            s = dec2[i];
            cout << s << " ";
            switch (s.length())
            {
            case 2:
                decoding[1] = s;
                //break;
            case 3:
                decoding[7] = s;
                //break;
            case 4:
                decoding[4] = s;
                //break;
            case 7:
                decoding[8] = s;
                //break;
            case 6:
            {
                bool nine = true;
                for (auto j = decoding[4].begin(); j != decoding[4].end(); j++)
                {
                    if (!s.find(*j))
                    {
                        nine = false;
                        break;
                    }
                }
                if (nine)
                {
                    decoding[9] = s;
                    break;
                }

                bool zero = true;
                for (auto j = decoding[1].begin(); j != decoding[1].end(); j++)
                {
                    if (!s.find(*j))
                    {
                        zero = false;
                        break;
                    }
                }
                if (zero)
                {
                    decoding[0] = s;
                    break;
                }
                else
                {
                    decoding[6] = s;
                    break;
                }
            }
            case 5:
            {
                bool three = true;
                for (auto j = decoding[1].begin(); j != decoding[1].end(); j++)
                {
                    if (!s.find(*j))
                    {
                        three = false;
                        break;
                    }
                }
                if (three)
                {
                    decoding[3] = s;
                    break;
                }

                bool five = true;
                int missing = 0;
                for (auto j = decoding[6].begin(); j != decoding[6].end(); j++)
                {
                    if (!s.find(*j))
                    {
                        missing++;
                    }
                    if (missing == 2)
                    {
                        five = false;
                        break;
                    }
                }
                if (five)
                {
                    decoding[5] = s;
                    break;
                }
                else
                {
                    decoding[2] = s;
                    break;
                }
            }
            }
        }
    }
    //file >> garbage;
    //for(int i = 0; i <4; i++)
    //    file >> input;
    //}

    for (int i = 0; i < 10; i++)
        cout << decoding[i] << " ";
}
