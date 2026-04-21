#include <iostream>
using namespace std;

int main() {
    const int arraySize = 5;
    double numbers[arraySize];
    double sum_of_array = 0;

    // input values into array using a loop
    for (int i = 0; i < arraySize; i++) {
        cout << "Enter a value " << ": ";
        cin >> numbers[i];
        // accumulate numbers to sum
        sum_of_array += numbers[i]; 
    }

    // calculate average
    double average = sum_of_array / arraySize;

    cout << "The average of the values is: " << average << endl;

    return 0;
}