#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int x;

    int evenCount = 0;
    int oddCount = 0;

    do {
        cout << "Enter an integer (negative to stop): ";
        cin >> x;
        if (x >= 0) {
            numbers.push_back(x);
            if (x % 2 == 0)
                evenCount++;
            else
                oddCount++;
        }
    } while (x >= 0);

    cout << "Number of even elements: " << evenCount << endl;
    cout << "Number of odd elements: " << oddCount << endl;

    return 0;
}
