#include <iostream> // Allows input and output
#include <cmath>

using namespace std;

int main() {
    double radius;
    double pi = 3.14;
    // input
    cout<<"Enter the radius: ";
    cin>>radius;

    // Calculate voulme. formula for the volume is (4/3) πr3
    double volume = (4.0 / 3.0) * pi * pow(radius, 3);;

    // Display result
    cout<<"The volume of the sphere of radius "<<radius<<" is: "<<volume << endl;

    return 0;
}