#include <iostream>
using namespace std;

int main() {
    int marks[10];

    cout << "Enter 10 marks: " << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Mark " << i + 1 << ": ";
        cin >> marks[i];
    }

    int first = marks[0];
    int second = -1;
    for (int i = 1; i < 10; i++) {
        if (marks[i] > first) {
            second = first;
            first = marks[i];
        } else if (marks[i] > second && marks[i] != first) {
            second = marks[i];
        }
    }

    cout << "\nHighest mark: " << first << endl;
    cout << "Second highest mark: " << second << endl;

    return 0;
}
