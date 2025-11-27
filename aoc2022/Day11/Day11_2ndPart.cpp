#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

    void Flash(int i, int j, int arr[][12], bool vis[][12], int &counter) {
        counter++;   
        if(!vis[i - 1][j - 1]) {
            arr[i - 1][j - 1]++;
        }

        if(arr[i - 1][j - 1] > 9 && arr[i - 1][j - 1] < 20 && vis[i - 1][j - 1] == false) {
            arr[i - 1][j - 1] = 0;
            vis[i - 1][j - 1] = true;
            Flash(i - 1, j - 1, arr, vis, counter);
        }

        if(!vis[i - 1][j]) {
            arr[i - 1][j]++;
        }

        if (arr[i - 1][j] > 9 && arr[i - 1][j] < 20 && vis[i - 1][j] == false) {
            arr[i - 1][j] = 0;
            vis[i - 1][j] = true;
            Flash(i - 1, j, arr, vis, counter);
        }

        if(!vis[i - 1][j + 1]) {
            arr[i - 1][j + 1]++;
        }

        if (arr[i - 1][j + 1] > 9 && arr[i - 1][j + 1] < 20 && vis[i - 1][j + 1] == false) {
            arr[i - 1][j + 1] = 0;
            vis[i - 1][j + 1] = true;
            Flash(i - 1, j + 1, arr, vis, counter);
        }
        
        if(!vis[i][j + 1]) {
            arr[i][j + 1]++;
        }

        if (arr[i][j + 1] > 9 && arr[i][j + 1] < 20 && vis[i][j + 1] == false) {
            arr[i][j + 1] = 0;
            vis[i][j + 1] = true;
            Flash(i, j + 1, arr, vis, counter);
        }

        if(!vis[i + 1][j + 1]) {
            arr[i + 1][j + 1]++;
        }


        if (arr[i + 1][j + 1] > 9 && arr[i + 1][j + 1] < 20 && vis[i + 1][j + 1] == false) {
            arr[i + 1][j + 1] = 0;
            vis[i + 1][j + 1] = true;
            Flash(i + 1, j + 1, arr, vis, counter);
        }

        if(!vis[i + 1][j]) {
            arr[i + 1][j]++;
        }

        if (arr[i + 1][j] > 9 && arr[i + 1][j] < 20 && vis[i + 1][j] == false) {
            arr[i + 1][j] = 0;
            vis[i + 1][j] = true;
            Flash(i + 1, j, arr, vis, counter);
        }

        if(!vis[i + 1][j - 1]) {
            arr[i + 1][j - 1]++;
        }

        if (arr[i + 1][j - 1] > 9 && arr[i + 1][j - 1] < 20 && vis[i + 1][j - 1] == false) {
            arr[i + 1][j - 1] = 0;
            vis[i + 1][j - 1] = true;
            Flash(i + 1, j - 1, arr, vis, counter);
        }

        if(!vis[i][j - 1]) {
            arr[i][j - 1]++;
        }

        if (arr[i][j - 1] > 9 && arr[i][j - 1] < 20 && vis[i][j - 1] == false) {
            arr[i][j - 1] = 0;
            vis[i][j - 1] = true;
            Flash(i, j - 1, arr, vis, counter);
        }

        return;
    }
    
    void BoolFalseInit (bool arr[12][12]) {
        for (int i = 0; i < 12; i++) {
            for (int j = 0; j < 12; j++) {
                arr[i][j] = false;
            }
        }
        return;
    }

int main() {
    char in;
    int Energy_Level;
    int Num_Flashes=0;
    int Num_Steps = 0;
    int input[12][12];
    bool flash_check[12][12];
    bool Zeros_Checker = true;
    ifstream file_name("Input_Day11.txt");

    for(int i=0; i<12; i++) {
        input[0][i] = 20;
        input[i][0] = 20;
        input[11][i] = 20;
        input[i][11] = 20;
    }

    for(int i=0; i<10; i++) {
        for(int j=0; j<10; j++) {
            file_name >> in;
            Energy_Level = in - '0';
            input[i+1][j+1] = Energy_Level;
        }
    }

    BoolFalseInit(flash_check);

    while(true) {
        Zeros_Checker = true;
        for(int j=1; j<11; j++) {
            for(int k=1; k<11; k++) {
                if (input[j][k] == 9) {
                    flash_check[j][k] = true;                    
                    Flash(j, k, input, flash_check, Num_Flashes);
                    input[j][k] = 0;
                }
                if(!flash_check[j][k])
                    input[j][k]++;
            }
        }
        for (int j = 1; j < 11; j++) {
            for (int k = 1; k < 11; k++) {
                if(input[j][k] != 0)
                    Zeros_Checker = false;
            }
        }
        Num_Steps++;
        if(Zeros_Checker) {
            cout << Num_Steps << endl;
            break;
        }

        BoolFalseInit(flash_check);
    }
}