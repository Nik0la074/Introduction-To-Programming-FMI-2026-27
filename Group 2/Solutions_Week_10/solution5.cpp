#include <iostream>
using namespace std;
void permute (string &s, int l, int r);
void swap (string &s, int l, int r);
int main() {
    string s;
    cin >> s;
    permute(s, 0, s.length()-1);
}
void swap (string &s, int l, int r) {
    char tmp = s[l];
    s[l] = s[r];
    s[r] = tmp;
}
void permute (string &s, int l, int r) {
    if (l == r) {
        cout << s << " ";
        return;
    }
    for (int i = l; i <= r; i++) {
        swap (s, l, i);
        permute (s, l+1, r);
        swap (s, l, i);
    }
}