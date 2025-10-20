#include <iostream>
#include <queue>
#include <sstream>
#include <vector>
using namespace std;
int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);  
    stringstream ss(input);
    string word;
    vector<queue<char>> queues;  
    while (ss >> word) {
        queue<char> q;
        for (char ch : word) {
            q.push(ch);  
        }
        queues.push_back(q);
    }
    cout << "\n--- Queues Created from Words ---\n";
    for (int i = 0; i < queues.size(); i++) {
        cout << "Q" << i + 1 << " = ";
        queue<char> temp = queues[i]; 
        while (!temp.empty()) {
            cout << temp.front();
            temp.pop();
            if (!temp.empty()) cout << " -> ";
        }
        cout << endl;
    }
    return 0;
}
