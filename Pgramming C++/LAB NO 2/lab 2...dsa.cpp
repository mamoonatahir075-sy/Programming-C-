#include <iostream>
#include <stack>  
using namespace std;
int main() {
    stack<int> s;
    int n, num, highest = -9999;
    cout << "Enter how many numbers you want to push in stack: ";
    cin >> n;
    cout << "Enter " << n << " numbers: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> num;
        s.push(num);
        if (num > highest)
            highest = num;  
    }
    cout << "\nEven numbers popped from stack: " << endl;
    while (!s.empty()) {
        int top = s.top();
        if (top % 2 == 0)
            cout << top << " ";
        s.pop();
    }

    cout << "\n\nHighest number entered: " << highest << endl;

    return 0;
}
