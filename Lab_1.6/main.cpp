
#include <iostream>
using namespace std;

#define SIZE 15

int main() {
    const int perLine = 5;

    int arr[SIZE] = {1, 2, 3, 4, 5,
                     6, 7, 8, 9, 10,
                     11, 12, 13, 14, 15};

    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";

        if ((i + 1) % perLine == 0) {
            cout << endl;
        }
    }

    return 0;
}
