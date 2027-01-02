#include <iostream>
#include <string>
using namespace std;

int lengthOfLastWord(string s) {
    if (s.empty()) return 0;

    int count = 0;

    for (int i = s.length() - 1; i >= 0; i--) {
        if (s[i] != ' ') {
            if (i == 0 || s[i - 1] == ' ') {
                count++;
                return count;
            }
            else {
                count++;
            }
        }
    }

    return count;
}

int main() {
    string s = "Hello World";

    cout << lengthOfLastWord(s);

    return 0;
}