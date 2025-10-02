#include <iostream>
using namespace std;

void fun(float r) {
    cout << "The area is: " << r * r *3.14 << endl;
    cout << "The circumfrance is: " << 6.28 * r << endl;
}
void fun (float a,float b) {
    cout << "The area is: " << a * b << endl;
    cout << "The perimeter is: " << 2 * (b + a) << endl;
}
int main() {
    float a,b;
    cin >> a >>b;
    fun(a,b);
}