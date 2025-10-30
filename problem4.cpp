#include <iostream>
using namespace std;
int main() {
    cout<<"Enter a string: ";
    string s;
    cin>>s;
    for (int i = 0; i < s.length(); i++) {
        s[i]=tolower(s[i]);
    }
    int count=0;
    bool palindrome=true;
    for (int i = 0; i < s.length()/2; i++) {
        if(s[i]!=s[s.length()-1-i]) {
            palindrome=false;
            break;
        }
        else {
            count++;
        }
    }
    if (palindrome) {
        cout<<"True"<<endl;
    }
    else {
        cout<<"False"<<endl;
    }
}