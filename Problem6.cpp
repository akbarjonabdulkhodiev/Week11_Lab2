#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> elements(n);

    cout << "Enter the elements of the vector:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> elements[i];
    }

    bool isAscending = true;

    for (int i = 0; i < n - 1; i++) {
        if (elements[i] > elements[i + 1]) {
            isAscending = false;
            break;
        }
    }

    if (isAscending)
        cout << "The vector is in ascending order." << endl;
    else
        cout << "The vector is NOT in ascending order." << endl;

    return 0;
}
