#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements:" << endl;
    cin >>n;
    vector<int> elements(n);
    for (int i = 0; i < n; i++ ) {
        cout << "Enter the element " <<i<< endl;
        cin >>elements[i];
    }
    int countUnique = 0;
    for (int i = 0; i < n; i++) {
        bool isUnique = true;
        for (int j = 0; j < i; j++) {
            if (elements[i] == elements[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) countUnique++;
    }
    cout << "Number of unique elements: " << countUnique << endl;
    return 0;
}