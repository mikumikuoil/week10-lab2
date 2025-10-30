#include <iostream>
using namespace std;
void count(const char s[], int counts[26]) {
    int len=strlen(s);
    for(int i=0; i<len; i++) {
        char ch=tolower(s[i]);
        if(ch>='a' && ch<='z') {
            counts[ch-'a']++;
        }
    }
}
int main() {
    int size=1000;
    char s[size];
    cout<<"Enter a string: ";
    cin.getline(s,size);
    int counts[26]={0};
    count(s,counts);
    for(int i=0; i<26; i++) {
        if(counts[i]>0) {
            cout<<"The letter "<<char('a'+i)<<" :"<<counts[i]<<endl;
        }
    }
}