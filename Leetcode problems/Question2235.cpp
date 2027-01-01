#include <iostream>
using namespace std;

int sum(int num1, int num2) {
    int su = num1 + num2;
    return su;
}

int main() {
    int num1, num2;
    cin >> num1 >> num2;

    cout << sum(num1, num2);

    return 0;
}