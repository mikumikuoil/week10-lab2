#include <iostream>
using namespace std;
int count(const string& s, char a) {
    int length=s.length();
    int c=0;
    for(int i=0; i<length; i++) {
        if(s[i]==a) {
            c++;
        }
    }
    return c;
}
int main() {
    string s;
    cout<<"Enter a string: ";
    getline(cin,s);
    char a;
    cout<<"Enter a character: ";
    cin>>a;
    cout<<count(s,a);
}