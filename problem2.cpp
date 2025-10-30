#include <iostream>
using namespace std;
string reverse(string s) {
    int length=s.length();
    char temp;
    for (int i=0; i<length/2; i++) {
        temp=s[i];
        s[i]=s[length-i-1];
        s[length-i-1]=temp;
    }
    return s;
}
int main() {
    string str;
    cout<<"Enter a string: ";
    cin>>str;
    cout<<"Reversed String: ";
    cout<<reverse(str);
}