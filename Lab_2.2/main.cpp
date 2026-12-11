#include <iostream>
#include "array_utils.h"

using namespace std;

int main()
{
    const int SIZE = 10;

    int arr[SIZE] = {7, 3, 9, 1, 5, 8, 2, 6, 4, 10};

    cout << "Original array:" << endl;
    print(arr, SIZE);

    int index = maxIndex(arr, SIZE);

    cout << "Maximum element: " << arr[index] << endl;
    cout << "Index of maximum element: " << index << endl;

    sort(arr, SIZE);

    cout << "\nSorted array:" << endl;
    print(arr, SIZE);

    return 0;
}