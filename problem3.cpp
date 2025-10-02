#include <iostream>
using namespace std;

void fun(float r) {
    cout << "The area is: " << r * r *3.14 << endl;
    cout << "The circumfrance is: " << 6.28 * r << endl;
}
int main() {
    float r;
    cin >> r;
    fun(r);
}