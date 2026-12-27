#include <iostream>
#include <string>
using namespace std;

bool check(string& s, int i, int j) {
    while (i < j) {
        if (s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

bool validPalindrome(string s) {
    int start = 0;
    int end = s.size() - 1;

    while (start < end) {
        if (s[start] == s[end]) {
            start++;
            end--;
        }
        else {
            return check(s, start + 1, end) ||
                   check(s, start, end - 1);
        }
    }

    return true;
}

int main() {
    string s;

    cout << "Enter a string: ";
    cin >> s;

    if (validPalindrome(s)) {
        cout << "True";
    }
    else {
        cout << "False";
    }

    return 0;
}