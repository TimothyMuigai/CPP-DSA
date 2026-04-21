#include <iostream>

using namespace std;

int main() {
    int days;
    // input
    cout<<"Enter the number of days: ";
    cin>>days;

    // Calculate days in seconds coz 1day = 3600secs
    int seconds = days * 24 * 60 * 60;

    // Display result
    cout<<"Number of seconds in "<<days<<" days is: "<<seconds<<"secs" << endl;

    return 0;
}