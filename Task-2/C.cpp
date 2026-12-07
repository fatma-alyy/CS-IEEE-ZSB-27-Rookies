#include <iostream>
#include <string>
using namespace std;
int main() {
    string w;
    cin >>w;
    int k = 0;
    for (int i = 1; i < w.length(); i++) {
        if (w[i] >= 'a' && w[i] <= 'z') {
            k = 1;
        }}
    if (k == 0) {
        for (int i = 0; i < w.length(); i++) {
            if (w[i] >='A' && w[i] <= 'Z') {
                w[i] = w[i] + 32;
            } else {
                w[i] = w[i] - 32;
            }
        }
    }

    cout <<w;
    return 0;
}
