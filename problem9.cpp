
#include <iostream>
using namespace std;

float sum(float a, float b) {
    return a + b;
}
float subtract(float a, float b) {
    return a - b;
}
float product(float a, float b) {
    return a * b;
}
float division(float a, float b) {
    return a / b;
}
int main() {
    float a, b;
    cin >> a >> b;
    cout << "The sum is: " << sum(a, b) << endl;
    cout << "The subtract is: " << subtract(a, b) << endl;
    cout << "The product is: " << product(a, b) << endl;
    cout <<  "The division is: " << division(a, b) << endl;
}