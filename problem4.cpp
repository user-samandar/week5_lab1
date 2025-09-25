#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Enter natural number n: " << endl;
    cin >> n;
    for (int i = 1; i <= n; i++) {
    if (i%10 ==0)
        cout << i << " ";

    }

    return 0;
}
