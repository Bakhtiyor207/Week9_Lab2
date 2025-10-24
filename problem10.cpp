#include <iostream>
using namespace std;

void printBinary(int n) {
    if (n == 0)
        return;
    printBinary(n / 2);
    cout << n % 2;
}

int main() {
    int n;
    cin >> n;

    if (n == 0)
        cout << 0;
    else if (n > 0)
        printBinary(n);
    else
        cout << "Invalid input";

    return 0;
}