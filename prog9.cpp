//A weather app developer needs to provide both Celsius and Fahrenheit readings. Implement a solution to convert Fahrenheit temperature into Centigrade or vice versa. 
#include <iostream>
#include <iomanip>   // for setw()
using namespace std;

int main() {
    float celsius, fahrenheit;
    float convertedCelsius, convertedFahrenheit;

    cout << setw(40) << "Enter temperature in Celsius: ";
    cin >> celsius;

    convertedFahrenheit = (celsius * 9 / 5) + 32;

    cout << setw(40) << "Celsius to Fahrenheit: ";
    cout << convertedFahrenheit << endl;

    cout << setw(40) << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;

    convertedCelsius = (fahrenheit - 32) * 5 / 9;

    cout << setw(40) << "Fahrenheit to Celsius: ";
    cout << convertedCelsius << endl;

    return 0;
}
