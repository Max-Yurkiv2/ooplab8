#include <iostream>
#include <vector>
#include <algorithm> 
#include <cstdlib>  
#include <ctime>     
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    vector<vector<int>> matrix(rows, vector<int>(cols));

    srand(time(0));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 11 - 5; 
        }
    }

    
    cout << "\nMatrix:\n";
    for (auto& row : matrix) {
        for (auto& elem : row) {
            cout << elem << "\t";
        }
        cout << endl;
    }

    int zeroCount = 0;
    for (auto& row : matrix) {
        zeroCount += count(row.begin(), row.end(), 0);
    }

    cout << "\nNumber of elements equal to zero: " << zeroCount << endl;

    return 0;
}
