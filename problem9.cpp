#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void inputNumbers(vector<int> &v, int n) {
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
}

void removeInvalid(vector<int> &v) {
    vector<int> temp;
    for (int x : v) {
        if (x > 0)
            temp.push_back(x);
    }
    v = temp;
}

void sortNumbers(vector<int> &v) {
    sort(v.begin(), v.end());
}

void displayNumbers(const vector<int> &v) {
    cout << "Sorted positive numbers: ";
    for (int x : v)
        cout << x << " ";
    cout << endl;
}

int main() {
    int n;
    cout << "Enter how many numbers: ";
    cin >> n;

    vector<int> numbers;

    inputNumbers(numbers, n);
    removeInvalid(numbers);
    sortNumbers(numbers);
    displayNumbers(numbers);

    return 0;
}
