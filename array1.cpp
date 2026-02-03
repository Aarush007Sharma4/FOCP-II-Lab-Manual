//Q26 LAB MANNUAL The school report card system stores subject marks for each student. Implement a solution to accept marks in 5 subjects, compute the total and percentage, and display the result.
#include <iostream>
using namespace std;
int main() {
    const int Subjects = 5;
    float marks[Subjects];
    float total = 0.0;
    float percentage;

    for (int i = 0; i < Subjects; ++i) {
        cout << "Enter marks for subject " << (i + 1) << ": ";
        cin >> marks[i];
        total += marks[i];
    }
    percentage = (total / (Subjects * 100)) * 100; 

    cout << "Total Marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}