#include <iostream>
#include <cctype>
#include <string>

using namespace std;

bool isIdentifier(const string& token) {
    if (!isalpha(token[0]) && token[0] != '_')
        return false;

    for (char c : token) {
        if (!isalnum(c) && c != '_')
            return false;
    }
    return true;
}

bool isInteger(const string& token) {
    for (char c : token) {
        if (!isdigit(c))
            return false;
    }
    return true;
}

int main() {
    string token;
    cout << "Enter tokens (type 'exit' to stop):\n";

    while (true) {
        cin >> token;
        if (token == "exit")
            break;

        if (isIdentifier(token))
            cout << token << " is an Identifier\n";
        else if (isInteger(token))
            cout << token << " is an Integer\n";
        else
            cout << token << " is Invalid\n";
    }
    return 0;
}
