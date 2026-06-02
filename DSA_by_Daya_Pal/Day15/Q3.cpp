#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N;
    cout << "Enter a number" << endl;
    cin >> N;
    vector<vector<int>> matrix(N, vector<int>(N));
    cout << "Enter your matrix number here";
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> matrix[i][j];
        }
    }

    cout << "Here is your matrix "<< endl;;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
