#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout <<"Enter the number of elements: " << endl;
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    for (int i= n -1; i >= 0; i--) {
        cout << numbers[i] <<" ";
    }
    return 0;
}