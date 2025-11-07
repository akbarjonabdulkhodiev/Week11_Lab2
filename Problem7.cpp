#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements:"<< endl;
    cin >> n;
    vector <int> elements(n);
    for (int i = 0; i < n; i++) {
        cin >> elements[i];
    }
    int max = elements[0];
    int idx = 0;
    for (int i = 0; i < n; i++) {
        if (elements[i] > max) {
            max = elements[i];
            idx = i;
        }
    }
    cout << "Index is: " << idx<< endl;
    return 0;
}