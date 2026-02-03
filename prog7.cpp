#include<iostream>
using namespace std;
int main() {
    int a;
    string b;
    cout << "Enter an integer: ";
    cin >> a;
    cin.ignore(); // To ignore the newline character left in the buffer
    cout << "Enter a string: ";
    getline(cin, b);
    cout << "You entered integer: " << a << endl;
    cout << "You entered string: " << b << endl;
    return 0;
}