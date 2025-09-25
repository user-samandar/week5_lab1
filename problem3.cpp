#include <iostream>

using namespace std;

int main() {
    cout << "Enter natural numbers from 1 to 100: " << endl;
    for (int i = 0; i <= 100; i++) {
    if (i%5 !=0)
        cout << i << " ";

    }

    return 0;
}
