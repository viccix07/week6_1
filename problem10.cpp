#include <iostream>
using namespace std;

int getTriangularNumber(int n) {
    return n * (n + 1) / 2;
}
int main() {
    int n = 1;
    for (int i = 1; i <= 15; i++) {
        for (int j = 1; j <= 5; j++) {
            cout << getTriangularNumber(n) << " ";
            n++;
        }
        cout << endl;
    }
}