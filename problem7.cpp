#include <iostream>
using namespace std;

int gcd(int num1, int num2) {
    int c;
    if (num1 == num2) {
        c = num1;
    }
    else if (num1 > num2) {
        for (int i = num2; i > 0; i--) {
            if (num1 % i == 0 && num2 % i == 0) {
                c = i;
                break;
            }
        }
    }
    else if (num2 > num1) {
        for (int i = num1; i > 0; i--) {
            if (num2 % i == 0 && num1 % i == 0) {
                c = i;
                break;
            }
        }
    }
    return c;
}
int main() {
    int a, b;
    cin >> a >> b;
    cout << gcd(a,b) << endl;
}