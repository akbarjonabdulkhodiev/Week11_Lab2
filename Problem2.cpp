#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: "<< endl;
    cin >> n;

    vector <int> elements(n);
    for (int i = 0; i < n; i++ ) {
        cout << "Enter the element " << i << endl;
        cin >> elements[i];
    }
    for (int i = 0; i < n; i++) {
        if (elements[i]%2 == 0) {
          elements[i] = elements[i]/2;
        } else {
            elements[i] = 2* elements[i];
        }

    }
    for (int i = 0; i < n; i++) {
        cout << elements[i] << " ";
    }
    return 0;
}