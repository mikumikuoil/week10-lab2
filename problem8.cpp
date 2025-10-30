#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
void countChar(const char* str, int& vowelCount,int& consonantCount) {
    int length = strlen(str);
    for(int i=0; i<length; i++) {
        char ch=str[i];
        switch(tolower(ch)) {
            case 'e':
            case 'i':
            case 'u':
            case 'a':
            case 'o':
                vowelCount++;
                break;
            default: consonantCount++;
        }
    }
    cout<<"Vowel Count: "<<vowelCount<<endl;
    cout<<"Consonant Count: "<<consonantCount<<endl;
}
int main() {
    int size=1000;
    char str[size];
    cout<<"Enter a string: ";
    cin.getline(str,size);
    int vowel=0;
    int consonant=0;
    countChar(str,vowel,consonant);
    return 0;

}