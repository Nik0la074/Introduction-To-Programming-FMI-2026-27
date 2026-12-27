#include <iostream>
using namespace std;
long long climb(int n);
int main() {
    int n = 0;
    cin >> n;
    cout << climb(n);
}

long long climb(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    if (n == 2) return 2;
    return climb(n - 1) + climb(n - 2);
}