#include <iostream>
#include <string>
using namespace std;

//this is about different operators in c++
int main(){
    int x = 5;
    int y = 10;

    cout << "int x=5;" << endl << "int y=10;" << endl;
    cout << "Addition operator: x + y = " <<  x + y << endl;
    cout << "Subtraction operator: y - x = " << y-x << endl;
    cout << "Multiplication operator: y * x = " << y*x << endl;
    cout << "Division operator: y / x = " << y/x << endl;
    cout << "Division operator (notice 5/10 does not output a decimal): x / y =" << x/y << endl;
    cout << "Modulus operator: y % x = "<< y % x << endl;
    cout << "Modulus operator: x % y = " << x % y << endl;
    cout << "Increment operator: x++ = " << x++ << endl;
    cout << "Now x = " << x << endl;
    cout << "Increment operator: ++x=" << ++x << endl;
    cout << "Now x = " << x;  
    cout << "x++ \n Increments after cout while ++x increments before cout."<< endl;
    cout << "Decrement operator: --x = " << --x << endl;
    cout << "Now x = " << x << endl;
    cout << "Decrement operator: x--" << x-- << endl;
    cout << "Now x = " << x << endl;
    cout << "Right bitwise shift (shifts x to the right y times): x>>y = " << (x>>y) << endl;
    cout << "Left bitwise shift (shifts y to the left x times): y<<x = "  << (x<<y) << endl;
    cout << "There are also assignment, comparison, logical, and compound assignment." << endl;



    return 0;
}