#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string s;
    cout << "Enter a word: ";
    cin >> s;
    int upperCount = 0, lowerCount = 0;
    for (char ch : s) {
        if (isupper(ch))
            upperCount++;
        else
            lowerCount++;
    }
    if (upperCount > lowerCount) {
        for (char &ch : s)
            ch = toupper(ch);
    } else {
        for (char &ch : s)
            ch = tolower(ch);
    }
    cout << s << endl;
    return 0;
}