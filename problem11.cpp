#include <iostream>
using namespace std;
void evenInteger(int number) {
    while (number != 0) {
        int a = number % 10;
        if (a % 2 == 0) {
            cout << a << endl;
        }
        number = number / 10;
    }
}
int main() {
    int number;
    cin >> number;
    evenInteger(number);
}