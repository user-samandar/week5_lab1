#include <iostream>

using namespace std;

int main() {
    int sum=0;
    cout << "Counting first 10 natural numbers: " << endl;
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
        sum +=i;
    }
    cout << "\nThe sum is: " << sum << endl;

    return 0;
}
