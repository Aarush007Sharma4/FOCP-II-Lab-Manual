//A  cashier needs to add two amounts entered by a costumer quickly. Implement a C++ program to accept two numbers andcompute their sum.
#include <iostream>
using namespace std;
int main() {
    double amount1, amount2, sum;
    cout << "Enter first amount: ";
    cin >> amount1;
    cout << "Enter second amount: ";
    cin >> amount2;
    sum = amount1 + amount2;
    cout << "The total amount is: " << sum << endl;
    return 0;
}