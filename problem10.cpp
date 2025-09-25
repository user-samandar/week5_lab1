#include <iostream>
using namespace std;

int main() {
    int num;
    int max;

    cout << "Enter numbers (0 to stop): ";
    cin >> num;

    if (num == 0) {
        cout << "No numbers entered." << endl;
        return 0;
    }

    max = num;

    while (true) {
        cin >> num;
        if (num == 0)
            break;
        if (num > max)
            max = num;
    }

    cout << "Max is " << max << endl;

    return 0;
}
