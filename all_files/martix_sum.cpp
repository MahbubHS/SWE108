#include <iostream>
using namespace std;

int main() {
    int raw = 4, cal = 4;
    int array1[raw][cal] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    int array2[raw][cal] = {{9, 10, 11, 12}, {1, 2, 3, 4}, {13, 14, 15, 16}, {5, 6, 7, 8}};

    int result[raw][cal];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            result[i][j] = array1[i][j] + array2[i][j];
        }
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << result[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}