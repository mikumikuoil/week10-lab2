#include <iostream>
using namespace std;
void search(string& s, char& key) {
    bool found=false;
    for (int i=0; i<s.length(); i++) {
        if (s[i] == key) {
            found=true;
        }
    }
    if (found==true) {
        cout<<"Found"<<endl;
    } else {
        cout<<"Not Found"<<endl;
    }
}
int main() {
    string s;
    cout<<"Enter the string: ";
    cin>>s;
    char key;
    cout<<"Enter the key: ";
    cin>>key;
    search(s,key);
}