#include <iostream>
using namespace std;
int countAuthentic(const string& s) {
    bool chars[26]={false};
    int count=0;
    for(int i=0; i<s.length(); i++) {
        char ch=toupper(s[i]);
        int index=ch-'A';
        if (!chars[index]) {
            chars[index]=true;
            count++;
        }
    }
    return count;
}

int main() {
    string s;
    cout<<"Enter a string: ";
    getline(cin,s);
    cout<<countAuthentic(s)<<endl;
}