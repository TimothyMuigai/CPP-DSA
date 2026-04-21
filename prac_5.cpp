#include <iostream>
using namespace std;

int main() {
    double X = 0;
    double Y = 20;

    // repeat until Y is less than 6
    while (true) {
         // subtract 4 from Y
        Y = Y - 4;  
        // add 2/Y to X
        X = X + (2 / Y); 
        // until condition   
        if (Y < 6)          
            break;
    }

    cout << "Value of X is: " << X << endl;

    return 0;
}