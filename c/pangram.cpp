#include <iostream>
#include <string>
#include <set>
#include <cctype>

using namespace std;

bool is_pangram(const string& s) {
    set<char> seen;
    for (char c : s) {
        seen.insert(tolower(c));
    }
    return seen.size() == 26;
}

int main() {
    int n;
    cin>>n;
    string s;
    cin >> s;

    if (is_pangram(s)) {
        cout << "pangram" << endl;
    } else {
        cout << "not pangram" << endl;
    }

    return 0;
}
