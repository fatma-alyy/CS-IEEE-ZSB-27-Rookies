#include <iostream>
#include <string>
using namespace std;

int main() {
    int l;
    cin >> l;
    while (l--) {
        int n;
        string s;
        cin >>n>> s;

        int sum = 0;

        for (int i = 0; i < n; i++) {
            int f = 0;
            for (int j = 0; j < i; j++) {
                if (s[j] == s[i]) {
                    f = 1;
                    break;
                }
            }

            if (f == 1) {
                sum += 1;
            } else {
                sum += 2;
            }
        }

        cout <<sum << endl;
    }
    return 0;
}
