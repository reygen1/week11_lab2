#include <iostream>
#include <vector>
using namespace std;
int main() {
    int a;
    cin >> a;
    vector<int> num1(a);
    for (int i = 0; i < a; i++) {
        cin >> num1[i];

    }


    bool sorted = true;
for (int i = 0; i < a; i++) {
    if (num1[i] > num1[i +1]) {
         sorted = false;
        break;

    }
}

    if (sorted) {
        cout << "sorted" << endl;
    } else {
        cout << "not sorted" << endl;
    }

    return 0;


}