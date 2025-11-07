#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    if (n < 0) {
        cout << "The number of elements cannot be negative." << endl;
        return 1;
    }
    if (n == 0) {
        cout << "Number of unique elements: 0" << endl;
        return 0;
    }

    vector<int> numbers;
    cout << "Enter " << n << " integers:" << endl;
    for (int i = 0; i < n; ++i) {
        int num;
        cin >> num;
        numbers.push_back(num);
    }

    vector<int> unique_elements;

    for (int i = 0; i < numbers.size(); ++i) {
        int j;
        for (j = 0; j < unique_elements.size(); ++j) {
            if (numbers[i] == unique_elements[j]) {
                break;
            }
        }

        if (j == unique_elements.size()) {
            unique_elements.push_back(numbers[i]);
        }
    }

    cout << "Number of unique elements: " << unique_elements.size() << endl;

    return 0;
}