#include <iostream>
using namespace std;
int main() {
    int size, searchElement;

    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    cout << "Enter " << size << " elements in ascending order: " << endl;
    for (int i = 0; i < size; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> searchElement;

    int low = 0, high = size - 1, mid;
    bool found = false;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == searchElement) {
            found = true;
            break;
        } else if (arr[mid] < searchElement) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (found)
        cout << "Element found at position " << mid + 1 << endl;
    else
        cout << "Element not found in the array." << endl;

    return 0;
}
