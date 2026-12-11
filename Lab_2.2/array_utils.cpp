#include <iostream>
#include "array_utils.h"

using namespace std;


void print(const int arr[], int arrSz, int elemPerLine)
{
    for (int i = 0; i < arrSz; i++)
    {
        cout << arr[i] << " ";

        if ((i + 1) % elemPerLine == 0)
            cout << endl;
    }

    cout << endl;
}


int maxIndex(const int arr[], int arrSz)
{
    int max = 0;

    for (int i = 1; i < arrSz; i++)
    {
        if (arr[i] > arr[max])
            max = i;
    }

    return max;
}


void sort(int arr[], int arrSz)
{
    for (int i = 0; i < arrSz - 1; i++)
    {
        int index = i;

        for (int j = i + 1; j < arrSz; j++)
        {
            if (arr[j] < arr[index])
                index = j;
        }

        int temp = arr[i];
        arr[i] = arr[index];
        arr[index] = temp;
    }
}