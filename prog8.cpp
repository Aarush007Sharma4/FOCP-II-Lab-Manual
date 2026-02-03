//An architect wants to calculate the space covered by a circular fountain. Implement a solution to compute the area of a circle
#include <iostream>
#include <iomanip>   // for setw()
using namespace std;

int main() {
    float radius;
    float area;
    const float PI = 3.14159;

    cout << setw(30) << "Enter radius of fountain: ";
    cin >> radius;

    area = PI * radius * radius;

    cout << setw(30) << "Area of the fountain: ";
    cout << area << endl;

    return 0;
}
