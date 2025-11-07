#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements you want to add: ";
    cin >> n;

    vector<int> elements1(n);
    vector<int> elements2(n);
    vector<int> sumOfElements(n);

    cout << "Enter the elements of the first vector:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> elements1[i];
    }

    cout << "Enter the elements of the second vector:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> elements2[i];
    }

    for (int i = 0; i < n; i++) {
        sumOfElements[i] = elements1[i] + elements2[i];
    }

    cout << "Sum of vectors: ";
    for (int i = 0; i < n; i++) {
        cout << sumOfElements[i] << " ";
    }
    cout << endl;

    return 0;
}
