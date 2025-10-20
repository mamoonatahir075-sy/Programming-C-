#include <iostream>
using namespace std;
int main() {
    const int size = 10;
    int studentID[size];
    cout << "Enter 10 sorted student IDs (in ascending order):" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Student " << i + 1 << " ID: ";
        cin >> studentID[i];
    }
    int searchID;
    cout << "\nEnter Student ID to search: ";
    cin >> searchID;
    int low = 0, high = size - 1, mid;
    bool found = false;
    while (low <= high) {
        mid = (low + high) / 2;
        if (studentID[mid] == searchID) {
            found = true;
            break;
        } else if (studentID[mid] < searchID)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (found)
        cout << "Student found at position " << mid + 1 << "." << endl;
    else
        cout << "Student ID not found in the list." << endl;

    return 0;
}
