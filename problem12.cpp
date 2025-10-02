#include <iostream>
using namespace std;

int cubeOfDigits(int number) {
    int sum = 0;
    int a;
    while (number != 0) {
        a = number % 10;
        a = a * a *a;
        sum += a;
        number = number / 10;
    }
    return sum;
}
void isArmstrong(int sum, int number) {
    if (cubeOfDigits(number) == number) {
        cout << number << " is an armstrong" << endl;
    }
    else {
        cout << number << " is not an armstrong" << endl;
    }
}
int main() {
    int number;
    cin >> number;
    isArmstrong(number, number);
}