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

void use_getline(){
    string str;
    cout << "The following input uses cin. Try entering a string with a space.";
    cin >> str;
    cout << "str stores : " << str << endl;
    cout << "The next input request uses getline(cin,str):" << endl;
    getline(cin,str);
    cout << "The first argument of getline defines the input stream (are you reading the line from a file, string, or cin)." <<endl;
    cout << "str is: " << str << endl;

    
}


void main(){
    cout << "This file demonstrates the use of cin and cout for integer types." << endl;
    output_number();
    addition_calulator();
    cout << "cin for string types cannot recognize spaces \" \" and so considers them a terminating character." << endl;
    cout << "Therefore, cin can only take in one string. There is a useful getline() function that can read a full line of text." << endl;
    use_getline();
}