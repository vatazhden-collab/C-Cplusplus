#include <iostream>
#include <cstring>
using namespace std;

int strcmp1(const char *left, const char *right) {
    int i = 0;

    do {
        unsigned char a = (unsigned char)left[i];
        unsigned char b = (unsigned char)right[i];

        if (a != b)
            return (a < b) ? -1 : 1;

        if (a == '\0')
            return 0;

        i++;
    } while (true);
}

int main(int argc, char *argv[]) {
    if (argc > 1) {
        if (strcmp(argv[1], "-?") == 0) {
            cout << "Usage: main.exe [string1 string2]" << endl;
            return 0;
        }

        if (strcmp(argv[1], "-v") == 0) {
            cout << "Lab 2.6 - String Comparison" << endl;
            return 0;
        }
    }

    char left[100], right[100];

    cout << "Enter first string:" << endl;
    cin.getline(left, 100);
    left[strcspn(left, "\r")] = '\0';

    cout << "Enter second string:" << endl;
    cin.getline(right, 100);
    right[strcspn(right, "\r")] = '\0';

    int result = strcmp1(left, right);

    cout << "First string length: " << strlen(left) << endl;
    cout << "Second string length: " << strlen(right) << endl;
    cout << "Comparison result: " << result << endl;

    return 0;
}
