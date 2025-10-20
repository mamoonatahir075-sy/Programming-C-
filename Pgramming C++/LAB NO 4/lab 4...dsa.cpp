#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of antique items in the inventory: ";
    cin >> n;
    int serial[n];
    cout << "Enter serial numbers of " << n << " antique items:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Item " << i + 1 << ": ";
        cin >> serial[i];
    }
    int searchSerial;
    cout << "\nEnter serial number of the pocket watch to find: ";
    cin >> searchSerial;
    bool found = false;
    int position = -1;
    for (int i = 0; i < n; i++) {
        if (serial[i] == searchSerial) {
            found = true;
            position = i;
            break;
        }
    }
    if (found)
        cout << "Pocket watch found at position " << position + 1 << "." << endl;
    else
        cout << "Pocket watch not found in the inventory." << endl;
    return 0;
}
