#include <iostream>
using namespace std;

int main() {
    double x, y;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

    if (x > 0 && y > 0)
        cout << "First\n";
    else if (x < 0 && y > 0)
        cout << "Second\n";
    else if (x < 0 && y < 0)
        cout << "Third\n";
    else if (x > 0 && y < 0)
        cout << "Fourth\n";
    else if (x == 0 && y == 0)
        cout << "Origin\n";
    else if (x == 0)
        cout << " Y-axis.\n";
    else
        cout << " X-axis.\n";

    return 0;
}
