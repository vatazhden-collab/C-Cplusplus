
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int a[5] = {12, -7, 25, 3, -18};

    int max = a[0];
    int min = a[0];
    int maxIndex = 0;
    int minIndex = 0;

    for (int i = 1; i < 5; i++) {
        if (a[i] > max) {
            max = a[i];
            maxIndex = i;
        }

        if (a[i] < min) {
            min = a[i];
            minIndex = i;
        }
    }

    cout << "Max: " << max << endl;
    cout << "Max index: " << maxIndex << endl;
    cout << "Min: " << min << endl;
    cout << "Min index: " << minIndex << endl;

    cout << "INT_MIN: " << INT_MIN << endl;
    cout << "INT_MAX: " << INT_MAX << endl;
    cout << "UINT_MAX: " << UINT_MAX << endl;

    
unsigned int b[3] = {10, 20, 30};

unsigned int maxB = b[0];
unsigned int minB = b[0];
int maxIndexB = 0;
int minIndexB = 0;

for (int i = 1; i < 3; i++) {
    if (b[i] > maxB) {
        maxB = b[i];
        maxIndexB = i;
    }

    if (b[i] < minB) {
        minB = b[i];
        minIndexB = i;
    }
}

cout << "Unsigned max: " << maxB << endl;
cout << "Unsigned max index: " << maxIndexB << endl;
cout << "Unsigned min: " << minB << endl;
cout << "Unsigned min index: " << minIndexB << endl;


    return 0;
}
