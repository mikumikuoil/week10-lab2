#include <iostream>
using namespace std;
int main() {
    int n;
    int x=0;
    cout<<"Enter a number: ";
    cin>>n;
    string op;
    for (int i = 1; i <= n; i++) {
        cout<<"Enter the operation (--x) or (++x) or (x--) or (x++): ";
        cin>>op;
        if (op=="++x" || op=="x++") {
            x++;
        }
        else if (op=="--x" || op=="x--") {
            x--;
        }
    }
    cout<<x<<endl;
}