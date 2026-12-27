#include <iostream>
using namespace std;

string reverse(string &s, int l, int r);
string reverse(string &s);

int main() {
    string s;
    cin >> s;
    cout << reverse(s) << endl;
}

string reverse(string &s, int l, int r) {
    if (l >= r) return s;
    char tmp = s[l];
    s[l] = s[r];
    s[r] = tmp;
    return reverse(s, l+1, r-1);
}
string reverse(string &s) {
    return reverse(s, 0, s.length()-1);
}