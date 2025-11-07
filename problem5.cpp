#include <iostream>
#include <vector>
using namespace std;
int main() {
    int a;
    cin >> a;
    vector<int> num1(a);
    for (int i = 0; i < a; i++) {
        cin >> num1[i]
        ;
    }
    vector<int> num2(a);
    for (int i = 0; i < a; i++) {
        cin >> num2[i];
    }

    vector<int> num1_2(a);
    for (int i = 0; i < a; i++) {
        num1_2[i] = num1[i] + num2[i];

        cout << num1_2[i] <<" " << endl;
    }


}