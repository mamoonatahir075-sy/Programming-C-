#include <iostream>
using namespace std;

int main() {
    int marks[6];
    float sum = 0, average;
    cout << "Enter marks of 6 subjects: " << endl;
    for (int i = 0; i < 6; i++) {
        cout << "Subject " << i + 1 << ": ";
        cin >> marks[i];
        sum += marks[i];
    }

    average = sum / 6;
    cout << "\nAverage Marks = " << average << endl;

    if (average > 90)
        cout << "Grade: A+" << endl;
    else if (average > 80)
        cout << "Grade: A" << endl;
    else if (average > 70)
        cout << "Grade: B" << endl;
    else if (average > 60)
        cout << "Grade: C" << endl;
    else if (average > 50)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: F" << endl;

    return 0;
}
