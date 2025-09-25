#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Enter number: " << endl;
    cin >> n;
    cout << "Digits in reverse order: " << endl;
    while(n>0) {
        cout << n%10 << endl;
        n=n/10;
    }
    cout << endl;
        return 0;
    }