#include <iostream>
#include <string>
using namespace std;

int firstUniqChar(string s) {
    int count[26] = {0};
    int n = s.length();

    for (int i = 0; i < n; i++) {
        count[s[i] - 'a']++;
    }

    for (int i = 0; i < n; i++) {
        if (count[s[i] - 'a'] == 1) {
            return i;
        }
    }

    return -1;
}

int main() {
    string s;

    cout << "Enter a string: ";
    cin >> s;

    int index = firstUniqChar(s);

    cout << "First Unique Character Index: " << index;

    return 0;
}