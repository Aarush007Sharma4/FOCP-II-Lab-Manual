// Program to read an Integer and string too see how much it displays using getline
#include <iostream>
using namespace std;
int main() {
    int num;
    string str;
    cout << "Enter an integer: ";
    cin >> num;
    cin.ignore(); // To ignore the newline character left in the buffer
    cout << "Enter a string: ";
    getline(cin, str);
    cout << "You entered integer: " << num << endl;
    cout << "You entered string: " << str << endl;
    return 0;
}