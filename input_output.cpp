#include <iostream>
using namespace std;

//cout was used in both helloworld and variables

//cin can be used to ask for user input

void output_number(){
    int x;
    cout << "Type a number: ";
    cin >> x;
    cout << "Your number is: " << x << endl;
}

void addition_calulator(){
    int input1;
    int input2;

    cout << "You can now add two numbers! \n";
    cout << "Type your first number:"; 
    cin >> input1;
    cout << "Type your second number:";
    cin >> input2;
    cout << "The sum is: " << input1+input2<<endl;
    
}


int main(){
    output_number();
    addition_calulator();
}