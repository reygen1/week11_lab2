#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector <int> a;
    int n;
     while (true) {
         cin >>n;
         if (n < 0) {
             break;
         }
         a.push_back(n);
     }
    int even=0;
    int odd = 0;
    for (int i = 0; i < a.size(); i++) {
        if (a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }

    }

    cout <<"even = " << even << endl;
    cout <<"odd = " << odd << endl;

}