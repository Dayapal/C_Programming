#include <iostream>
using namespace std;

int main() {

    cout << "FOR LOOP OUTPUT:" << endl;
    cout << "----------------" << endl;
    for (int i = 1; i <= 3; i++) {
        cout << i << " ";
    }

    cout << "\n\n";   // Space between loops

    cout << "WHILE LOOP OUTPUT:" << endl;
    cout << "------------------" << endl;
    int j = 1;
    while (j <= 3) {
        cout << j << " ";
        j++;
    }

    cout << "\n\n";   // Space between loops

    cout << "DO-WHILE LOOP OUTPUT:" << endl;
    cout << "---------------------" << endl;
    int k = 1;
    do {
        cout << k << " ";
        k++;
    } while (k < 3);

    cout << endl;

    return 0;
}
