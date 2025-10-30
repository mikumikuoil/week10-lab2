#include <iostream>
#include <string>
using namespace std;
bool areAnagrams(string s1, string s2) {
    if (s1.length() != s2.length())
        return false;
    int count[26] = {0};
    for (int i = 0; i < s1.length(); i++) {
        char c = tolower(s1[i]);
        if (c >= 'a' && c <= 'z')
            count[c - 'a']++;
    }
    for (int i = 0; i < s2.length(); i++) {
        char c = tolower(s2[i]);
        if (c >= 'a' && c <= 'z')
            count[c - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0)
            return false;
    }
    return true;
}
int main() {
    string word1, word2;
    cout << "Enter first word: ";
    cin >> word1;
    cout << "Enter second word: ";
    cin >> word2;
    if (areAnagrams(word1, word2))
        cout << "They are anagrams.";
    else
        cout << "They are not anagrams.";
    return 0;
}
