#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of classes: ";
    cin >> n;

    double credit, grade, totalCredits = 0, weightedSum = 0;

    cout << "Enter credit and grade for each class:\n";
    for (int i = 0; i < n; i++) {
        cin >> credit >> grade;
        weightedSum += credit * grade;
        totalCredits += credit;
    }

    if (totalCredits == 0) {
        cout << "Total credits cannot be zero.\n";
    } else {
        double gpa = weightedSum / totalCredits;
        cout << fixed << setprecision(4);
        cout << "Your total GPA is " << gpa << endl;
    }

    return 0;
}