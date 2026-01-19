//Program to print multiple values using cout in one line or go only to next line using endl
#include <iostream>
using namespace std;
int main(){
    int rno1, rno2, rno3;
    cout << "Enter three roll numbers: ";
    cin >> rno1 >> rno2 >> rno3;
    cout << "Roll numbers are: " << rno1 << ", " << rno2 << ", " << rno3 << endl;
    return 0;
}