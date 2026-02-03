//Q27 LAB MANNUAL A supermarket software maintains item price lists. Implement a solution to store the prices of 10 items in an array and display the maximum price.
#include <iostream>
using namespace std;
int main() {
     int Count = 10;
    float prices[Count];
    float maxPrice = 0.0;
    for (int i = 0; i < Count; ++i) {
        cout << "Enter price for item " << (i + 1) << ": ";
        cin >> prices[i];
        if (prices[i] > maxPrice) {
            maxPrice = prices[i];
        }
    }

    cout << "The maximum price among the entered items is: " << maxPrice << endl;

    return 0;
}