#include <iostream>
using namespace std;

int Factorial(int a = 1) {
    int result = 1;
    for (int i = 1; i <= a; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int a;
    cin >> a;
    cout << "The factorial is: " << Factorial(a) << endl;
}
