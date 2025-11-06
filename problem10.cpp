#include <iostream>
#include <vector>
using namespace std;

vector<int> findSmallerElements(const vector<int>& v) {
    vector<int> result;

    for (int i = 1; i < v.size() - 1; i++) {
        if (v[i] < v[i - 1] && v[i] < v[i + 1]) {
            result.push_back(v[i]);
        }
    }
    return result;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    vector<int> smaller = findSmallerElements(numbers);

    cout << "Elements smaller than their neighbours: ";
    for (int num : smaller) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
