#include <iostream> // Allows input and output
#include <cmath>

using namespace std;

// Function to calculate area. Formulae is l * l
double calculateArea(double length) {
    return length * length;
}

// calculate perimeter. Formulae is l * 4
double calculatePerimeter(double length) {
    return length * 4;
}

int main() {
    double lenght;
    
    // input
    cout<<"Enter the length of the square: ";
    cin>>lenght;

    double area = calculateArea(lenght);
    double perimeter = calculatePerimeter(lenght);

    // Display result
    cout<<"The Area is "<<area<<" and the perimeter is: "<<perimeter << endl;

    return 0;
}