
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream input("input.txt");
    ofstream output("output.txt");

    if (!input.is_open() || !output.is_open()) {
        cout << "Error opening files!" << endl;
        return 1;
    }

    string text;
    string result;

    while (getline(input, text)) {
        result = "";

        for (int i = 0; i < text.length(); i++) {
            string letter = text.substr(i, 2);

            if (letter == "а") result += "a";
            else if (letter == "б") result += "b";
            else if (letter == "в") result += "v";
            else if (letter == "г") result += "h";
            else if (letter == "ґ") result += "g";
            else if (letter == "д") result += "d";
            else if (letter == "е") result += "e";
            else if (letter == "є") result += "ye";
            else if (letter == "ж") result += "zh";
            else if (letter == "з") result += "z";
            else if (letter == "и") result += "y";
            else if (letter == "і") result += "i";
            else if (letter == "ї") result += "yi";
            else if (letter == "й") result += "y";
            else if (letter == "к") result += "k";
            else if (letter == "л") result += "l";
            else if (letter == "м") result += "m";
            else if (letter == "н") result += "n";
            else if (letter == "о") result += "o";
            else if (letter == "п") result += "p";
            else if (letter == "р") result += "r";
            else if (letter == "с") result += "s";
            else if (letter == "т") result += "t";
            else if (letter == "у") result += "u";
            else if (letter == "ф") result += "f";
            else if (letter == "х") result += "kh";
            else if (letter == "ц") result += "ts";
            else if (letter == "ч") result += "ch";
            else if (letter == "ш") result += "sh";
            else if (letter == "щ") result += "shch";
            else if (letter == "ю") result += "yu";
            else if (letter == "я") result += "ya";
            else if (letter == "ь") result += "";
            else {
                result += text[i];
                continue;
            }

            i++;
        }

        output << result << endl;
    }

    input.close();
    output.close();

    cout << "Transliteration completed!" << endl;

    return 0;
}
